_Part 3 of 5_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| | | | | | |
| 1298 | `0x14a4d0b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1299 | `0x14a4d0b` | **INT_ADD** | `(unique, 0x10000bf6, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 1300 | `0x14a4d0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1301 | `0x14a4d0b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1302 | `0x14a4d0b` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000bf6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1303 | `0x14a4d1e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1304 | `0x14a4d21` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1305 | `0x14a4d24` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1306 | `0x14a4d2d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1307 | `0x14a4d2d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000047a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1308 | `0x14a4d2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bfa, 4)` | Load value from memory address |
| 1309 | `0x14a4d2d` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1310 | `0x14a4d2d` | **PTRSUB** | `(unique, 0x1000047a, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 1311 | `0x14a4d2d` | **CAST** | `(unique, 0x10000bfa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1312 | `0x14a4d40` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1313 | `0x14a4d43` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1314 | `0x14a4d46` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1315 | `0x14a4d4f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1316 | `0x14a4d4f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004fa, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1317 | `0x14a4d4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bfe, 4)` | Load value from memory address |
| 1318 | `0x14a4d4f` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1319 | `0x14a4d4f` | **PTRSUB** | `(unique, 0x100004fa, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 1320 | `0x14a4d4f` | **CAST** | `(unique, 0x10000bfe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1321 | `0x14a4d62` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1322 | `0x14a4d65` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1323 | `0x14a4d68` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1324 | `0x14a4d71` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1325 | `0x14a4d71` | **INT_ADD** | `(unique, 0x10000c02, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 1326 | `0x14a4d71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1327 | `0x14a4d71` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1328 | `0x14a4d71` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000c02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1329 | `0x14a4d84` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1330 | `0x14a4d87` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x31, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1331 | `0x14a4d8a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1332 | `0x14a4d93` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1333 | `0x14a4d93` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000057a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1334 | `0x14a4d93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c06, 4)` | Load value from memory address |
| 1335 | `0x14a4d93` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1336 | `0x14a4d93` | **PTRSUB** | `(unique, 0x1000057a, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 1337 | `0x14a4d93` | **CAST** | `(unique, 0x10000c06, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1338 | `0x14a4da3` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1339 | `0x14a4da8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1340 | `0x14a4dae` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1341 | `0x14a4db0` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1342 | `0x14a4db4` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1343 | `0x14a4dc2` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x29, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1344 | `0x14a4dc5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1345 | `0x14a4dce` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1346 | `0x14a4dce` | **INT_ADD** | `(unique, 0x10000c0a, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 1347 | `0x14a4dce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1348 | `0x14a4dce` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1349 | `0x14a4dce` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000c0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1350 | `0x14a4dde` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1351 | `0x14a4df7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1352 | `0x14a4dfc` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1353 | `0x14a4dff` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1354 | `0x14a4e01` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1355 | `0x14a4e01` | **INT_2COMP** | `(unique, 0x1000020b, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1356 | `0x14a4e03` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000020b, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1357 | `0x14a4e09` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 1358 | `0x14a4e21` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1359 | `0x14a4e24` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1360 | `0x14a4e30` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1361 | `0x14a4e30` | **INT_ADD** | `(unique, 0x10000c0e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 1362 | `0x14a4e30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1363 | `0x14a4e30` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000c0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1364 | `0x14a4e43` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1365 | `0x14a4e46` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1366 | `0x14a4e49` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1367 | `0x14a4e52` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1368 | `0x14a4e52` | **INT_ADD** | `(unique, 0x10000c12, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 1369 | `0x14a4e52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1370 | `0x14a4e52` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1371 | `0x14a4e52` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000c12, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1372 | `0x14a4e65` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1373 | `0x14a4e68` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x33, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1374 | `0x14a4e6b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1375 | `0x14a4e74` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1376 | `0x14a4e74` | **INT_ADD** | `(unique, 0x10000c16, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 1377 | `0x14a4e74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1378 | `0x14a4e74` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1379 | `0x14a4e74` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000c16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1380 | `0x14a4e87` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1381 | `0x14a4e8a` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1382 | `0x14a4e8d` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1383 | `0x14a4e96` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1384 | `0x14a4e96` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000476, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1385 | `0x14a4e96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c1a, 4)` | Load value from memory address |
| 1386 | `0x14a4e96` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1387 | `0x14a4e96` | **PTRSUB** | `(unique, 0x10000476, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 1388 | `0x14a4e96` | **CAST** | `(unique, 0x10000c1a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1389 | `0x14a4ea9` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1390 | `0x14a4eac` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1391 | `0x14a4eaf` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1392 | `0x14a4eb8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1393 | `0x14a4eb8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004f6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1394 | `0x14a4eb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c1e, 4)` | Load value from memory address |
| 1395 | `0x14a4eb8` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1396 | `0x14a4eb8` | **PTRSUB** | `(unique, 0x100004f6, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 1397 | `0x14a4eb8` | **CAST** | `(unique, 0x10000c1e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1398 | `0x14a4ecb` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1399 | `0x14a4ece` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1400 | `0x14a4ed1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1401 | `0x14a4eda` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1402 | `0x14a4eda` | **INT_ADD** | `(unique, 0x10000c22, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 1403 | `0x14a4eda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1404 | `0x14a4eda` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1405 | `0x14a4eda` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000c22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1406 | `0x14a4eed` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1407 | `0x14a4ef0` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1408 | `0x14a4ef3` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1409 | `0x14a4efc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1410 | `0x14a4efc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000576, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1411 | `0x14a4efc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c26, 4)` | Load value from memory address |
| 1412 | `0x14a4efc` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1413 | `0x14a4efc` | **PTRSUB** | `(unique, 0x10000576, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 1414 | `0x14a4efc` | **CAST** | `(unique, 0x10000c26, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1415 | `0x14a4f0c` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1416 | `0x14a4f11` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1417 | `0x14a4f17` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1418 | `0x14a4f19` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1419 | `0x14a4f1d` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1420 | `0x14a4f2b` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1421 | `0x14a4f2e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1422 | `0x14a4f37` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1423 | `0x14a4f37` | **INT_ADD** | `(unique, 0x10000c2a, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 1424 | `0x14a4f37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1425 | `0x14a4f37` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1426 | `0x14a4f37` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000c2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1427 | `0x14a4f47` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1428 | `0x14a50c3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1429 | `0x14a50d2` | **SUBPIECE** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x1000062e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1430 | `0x14a50d2` | **INT_RIGHT** | `(unique, 0x1000062e, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1431 | `0x14a50d2` | **COPY** | `(unique, 0x10000729, 1)` | `(stack, 0xfffffffffffffff7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1432 | `0x14a50e7` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1433 | `0x14a50e9` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff4, 1)` | Direct copy/assignment of a value |
| 1434 | `0x14a50e9` | **INDIRECT** | `(unique, 0x100007aa, 4)` | `(unique, 0x100007a6, 4), (const, 0x2f89, 4)` | Indirect effect: value implicitly modified thro... |
| 1435 | `0x14a50e9` | **COPY** | `(unique, 0x10000716, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1436 | `0x14a50e9` | **COPY** | `(unique, 0x100007a6, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 1437 | `0x14a50e9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100007aa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1438 | `0x14a50f8` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x10000729, 1)` | Direct copy/assignment of a value |
| 1439 | `0x14a50f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100007ae, 4), (const, 0x2f91, 4)` | Indirect effect: value implicitly modified thro... |
| 1440 | `0x14a50f8` | **COPY** | `(unique, 0x1000071a, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1441 | `0x14a50f8` | **COPY** | `(unique, 0x100007ae, 4)` | `(unique, 0x10000716, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1442 | `0x14a5100` | **COPY** | `(unique, 0x17000, 1)` | `(stack, 0xfffffffffffffff6, 1)` | Direct copy/assignment of a value |
| 1443 | `0x14a5100` | **SUBPIECE** | `(stack, 0xfffffffffffffff6, 1)` | `(unique, 0x10000716, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1444 | `0x14a5100` | **COPY** | `(unique, 0x10000727, 1)` | `(stack, 0xfffffffffffffff6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1445 | `0x14a5115` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x10000716, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1446 | `0x14a5118` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff5, 1)` | Direct copy/assignment of a value |
| 1447 | `0x14a5118` | **INDIRECT** | `(unique, 0x100007b6, 4)` | `(unique, 0x100007b2, 4), (const, 0x2fa6, 4)` | Indirect effect: value implicitly modified thro... |
| 1448 | `0x14a5118` | **COPY** | `(unique, 0x1000071e, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1449 | `0x14a5118` | **COPY** | `(unique, 0x100007b2, 4)` | `(unique, 0x1000071a, 4)` | Direct copy/assignment of a value |
| 1450 | `0x14a5118` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100007b6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1451 | `0x14a5127` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x10000727, 1)` | Direct copy/assignment of a value |
| 1452 | `0x14a5127` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000071e, 4), (const, 0x2faf, 4)` | Indirect effect: value implicitly modified thro... |
| 1453 | `0x14a5127` | **COPY** | `(unique, 0x10000722, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1454 | `0x14a512a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1455 | `0x14a5139` | **SUBPIECE** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x10000632, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1456 | `0x14a5139` | **INT_RIGHT** | `(unique, 0x10000632, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1457 | `0x14a5139` | **COPY** | `(unique, 0x10000751, 1)` | `(stack, 0xfffffffffffffffb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1458 | `0x14a514e` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1459 | `0x14a5150` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffff8, 1)` | Direct copy/assignment of a value |
| 1460 | `0x14a5150` | **INDIRECT** | `(unique, 0x100007d6, 4)` | `(unique, 0x100007d2, 4), (const, 0x2fc8, 4)` | Indirect effect: value implicitly modified thro... |
| 1461 | `0x14a5150` | **COPY** | `(unique, 0x1000073e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 1462 | `0x14a5150` | **COPY** | `(unique, 0x100007ce, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 1463 | `0x14a5150` | **COPY** | `(unique, 0x100007d2, 4)` | `(unique, 0x100007ce, 4)` | Direct copy/assignment of a value |
| 1464 | `0x14a5150` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100007d6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1465 | `0x14a515f` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x10000751, 1)` | Direct copy/assignment of a value |
| 1466 | `0x14a515f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100007da, 4), (const, 0x2fd0, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x14a515f` | **COPY** | `(unique, 0x10000742, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 1468 | `0x14a515f` | **COPY** | `(unique, 0x100007da, 4)` | `(unique, 0x1000073e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1469 | `0x14a5167` | **COPY** | `(unique, 0x17000, 1)` | `(stack, 0xfffffffffffffffa, 1)` | Direct copy/assignment of a value |
| 1470 | `0x14a5167` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x1000073e, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1471 | `0x14a5167` | **COPY** | `(unique, 0x1000074f, 1)` | `(stack, 0xfffffffffffffffa, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1472 | `0x14a517c` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x1000073e, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1473 | `0x14a517f` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffff9, 1)` | Direct copy/assignment of a value |
| 1474 | `0x14a517f` | **INDIRECT** | `(unique, 0x100007e2, 4)` | `(unique, 0x100007de, 4), (const, 0x2fe5, 4)` | Indirect effect: value implicitly modified thro... |
| 1475 | `0x14a517f` | **COPY** | `(unique, 0x10000746, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 1476 | `0x14a517f` | **COPY** | `(unique, 0x100007de, 4)` | `(unique, 0x10000742, 4)` | Direct copy/assignment of a value |
| 1477 | `0x14a517f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100007e2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1478 | `0x14a518e` | **COPY** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x1000074f, 1)` | Direct copy/assignment of a value |
| 1479 | `0x14a518e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000746, 4), (const, 0x2fee, 4)` | Indirect effect: value implicitly modified thro... |
| 1480 | `0x14a518e` | **COPY** | `(unique, 0x1000074a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1481 | `0x14a5194` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000722, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1482 | `0x14a519a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000074a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1483 | `0x14a51d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000063a, 4), (const, 0x0, 1)` | Store value to memory address |
| 1484 | `0x14a51d9` | **PTRADD** | `(unique, 0x1000063a, 4)` | `(unique, 0x1000068e, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1485 | `0x14a51d9` | **PTRADD** | `(unique, 0x1000063e, 4)` | `(unique, 0x1000068e, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1486 | `0x14a51d9` | **PTRADD** | `(unique, 0x10000642, 4)` | `(unique, 0x1000068e, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1487 | `0x14a51d9` | **PTRADD** | `(unique, 0x10000646, 4)` | `(unique, 0x1000068e, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1488 | `0x14a51d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000063e, 4), (const, 0x0, 1)` | Store value to memory address |
| 1489 | `0x14a51d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000642, 4), (const, 0x0, 1)` | Store value to memory address |
| 1490 | `0x14a51d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000646, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 1491 | `0x14a51e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000064a, 4), (const, 0x0, 1)` | Store value to memory address |
| 1492 | `0x14a51e2` | **PTRADD** | `(unique, 0x1000064a, 4)` | `(unique, 0x1000068e, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1493 | `0x14a51e2` | **PTRADD** | `(unique, 0x1000064e, 4)` | `(unique, 0x1000068e, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1494 | `0x14a51e2` | **PTRADD** | `(unique, 0x10000652, 4)` | `(unique, 0x1000068e, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1495 | `0x14a51e2` | **PTRADD** | `(unique, 0x10000656, 4)` | `(unique, 0x1000068e, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1496 | `0x14a51e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000064e, 4), (const, 0x0, 1)` | Store value to memory address |
| 1497 | `0x14a51e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000652, 4), (const, 0x0, 1)` | Store value to memory address |
| 1498 | `0x14a51e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000656, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 1499 | `0x14a51e9` | **PTRSUB** | `(unique, 0x10000c2e, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 1500 | `0x14a51e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1501 | `0x14a51f2` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1502 | `0x14a51fc` | **BRANCH** | `` | `(ram, 0x14a521c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1503 | `0x14a5204` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 1504 | `0x14a5213` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1505 | `0x14a521c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1506 | `0x14a521c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1507 | `0x14a521c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1508 | `0x14a521c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1509 | `0x14a521c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1510 | `0x14a521c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1511 | `0x14a5223` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 1512 | `0x14a5223` | **CBRANCH** | `` | `(ram, 0x14a52fb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1513 | `0x14a522c` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1514 | `0x14a5238` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 1515 | `0x14a5241` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffed8, 4)` | Load value from memory address |
| 1516 | `0x14a5241` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1517 | `0x14a5244` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000c32, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 1518 | `0x14a5244` | **CAST** | `(unique, 0x10000c32, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1519 | `0x14a524a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 1520 | `0x14a524a` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100005da, 4), (unique, 0x10000606, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1521 | `0x14a524a` | **PTRSUB** | `(unique, 0x100005da, 4)` | `(const, 0x0, 4), (const, 0x41b390, 4)` | Pointer subtraction or struct field offset access |
| 1522 | `0x14a524a` | **INT_ADD** | `(unique, 0x10000606, 4)` | `(unique, 0x7b00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1523 | `0x14a525d` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1524 | `0x14a5260` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 1525 | `0x14a5269` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffed8, 4)` | Load value from memory address |
| 1526 | `0x14a5269` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1527 | `0x14a526c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1528 | `0x14a526f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1529 | `0x14a526f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100005de, 4), (unique, 0x1000060a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1530 | `0x14a526f` | **PTRSUB** | `(unique, 0x100005de, 4)` | `(const, 0x0, 4), (const, 0x41b390, 4)` | Pointer subtraction or struct field offset access |
| 1531 | `0x14a526f` | **INT_ADD** | `(unique, 0x1000060a, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1532 | `0x14a527c` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1533 | `0x14a5286` | **BRANCH** | `` | `(ram, 0x14a5297, 1)` | Unconditional jump to target address |
| | | | | | |
| 1534 | `0x14a528e` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1535 | `0x14a5297` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1536 | `0x14a5297` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1537 | `0x14a5297` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1538 | `0x14a5297` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x7d00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1539 | `0x14a5297` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x7d00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1540 | `0x14a529e` | **CBRANCH** | `` | `(ram, 0x14a52f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1541 | `0x14a52a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffeec, 4)` | Load value from memory address |
| | | | | | |
| 1542 | `0x14a52af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffee8, 4)` | Load value from memory address |
| | | | | | |
| 1543 | `0x14a52b2` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise OR |
| | | | | | |
| 1544 | `0x14a52ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffee0, 4)` | Load value from memory address |
| | | | | | |
| 1545 | `0x14a52bd` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 1546 | `0x14a52c5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffee0, 4), (regis...` | Store value to memory address |
| | | | | | |
| 1547 | `0x14a52cd` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1548 | `0x14a52dc` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1549 | `0x14a52eb` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1550 | `0x14a5306` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1551 | `0x14a5308` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007e6, 4), (unique, 0x17...` | Store value to memory address |
| 1552 | `0x14a5308` | **CAST** | `(unique, 0x100007e6, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1553 | `0x14a5310` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1554 | `0x14a5310` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1555 | `0x14a5313` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1556 | `0x14a5313` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007ea, 4), (unique, 0x17...` | Store value to memory address |
| 1557 | `0x14a5313` | **CAST** | `(unique, 0x100007ea, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1558 | `0x14a535b` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1559 | `0x14a5365` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1560 | `0x14a5372` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1561 | `0x14a5378` | **COPY** | `(stack, 0xfffffffffffffeb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1562 | `0x14a5382` | **BRANCH** | `` | `(ram, 0x14a53a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 1563 | `0x14a538a` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 1564 | `0x14a5399` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1565 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1566 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1567 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1568 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1569 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1571 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1572 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1573 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1574 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1575 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1576 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1577 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1578 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1579 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1580 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1581 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1582 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1583 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1585 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1586 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1587 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1588 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1589 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1590 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1591 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1592 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1593 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1594 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1595 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1596 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1597 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1598 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1599 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1600 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1601 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1602 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1603 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1604 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1605 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1606 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1607 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1608 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1609 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1610 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1611 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1612 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1613 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1614 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1615 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1616 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1617 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1618 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1619 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1620 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1621 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1622 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1623 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1624 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1625 | `0x14a53a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1626 | `0x14a53a9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 1627 | `0x14a53a9` | **CBRANCH** | `` | `(ram, 0x14a5484, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1628 | `0x14a53af` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1629 | `0x14a53c1` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 1630 | `0x14a53ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffeb0, 4)` | Load value from memory address |
| 1631 | `0x14a53ca` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1632 | `0x14a53cd` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100007ee, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 1633 | `0x14a53cd` | **CAST** | `(unique, 0x100007ee, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1634 | `0x14a53d3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x41ab90, 4)` | Integer addition |
| 1635 | `0x14a53d3` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1636 | `0x14a53d3` | **INT_ADD** | `(unique, 0x100007f2, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1637 | `0x14a53d3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100007f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1638 | `0x14a53e6` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1639 | `0x14a53e9` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 1640 | `0x14a53f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffeb0, 4)` | Load value from memory address |
| 1641 | `0x14a53f2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1642 | `0x14a53f5` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1643 | `0x14a53f8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x41ab90, 4)` | Integer addition |
| 1644 | `0x14a53f8` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 1645 | `0x14a53f8` | **INT_ADD** | `(unique, 0x100007f6, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 1646 | `0x14a53f8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100007f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1647 | `0x14a5405` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1648 | `0x14a540f` | **BRANCH** | `` | `(ram, 0x14a5420, 1)` | Unconditional jump to target address |
| | | | | | |
| 1649 | `0x14a5417` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1650 | `0x14a5420` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1651 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1652 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1653 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x7d00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1654 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x7d00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1655 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1656 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1657 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1658 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1659 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1660 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1661 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1662 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 1663 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1664 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1665 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1666 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 1667 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1668 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1669 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 1670 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1671 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 1672 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1673 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1674 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 1675 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1676 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1677 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 1678 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1679 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 1680 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1681 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1682 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 1683 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1684 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1685 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 1686 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1687 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 1688 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1689 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1690 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 1691 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1692 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1693 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 1694 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1695 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1696 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1697 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1698 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1699 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1700 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1701 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1702 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1703 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1704 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1705 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1706 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1707 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1708 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1709 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1710 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1711 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1712 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1713 | `0x14a5420` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1714 | `0x14a5427` | **CBRANCH** | `` | `(ram, 0x14a547f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1715 | `0x14a542f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffec4, 4)` | Load value from memory address |
| | | | | | |
| 1716 | `0x14a5438` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffec0, 4)` | Load value from memory address |
| | | | | | |
| 1717 | `0x14a543b` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise OR |
| | | | | | |
| 1718 | `0x14a5443` | **LOAD** | `(unique, 0x1000065a, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffeb8, 4)` | Load value from memory address |
| 1719 | `0x14a5443` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000065a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1720 | `0x14a5446` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 1721 | `0x14a544e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007fa, 4), (register, 0x...` | Store value to memory address |
| 1722 | `0x14a544e` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1723 | `0x14a544e` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1724 | `0x14a544e` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1725 | `0x14a544e` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1726 | `0x14a544e` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0x14a544e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0x14a544e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x14a544e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x14a544e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x14a544e` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x14a544e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x14a544e` | **INDIRECT** | `(stack, 0xfffffffffffffeff, 1)` | `(stack, 0xfffffffffffffeff, 1), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1736 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1737 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1738 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1739 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1740 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1741 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1742 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1743 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1744 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1745 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1746 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1747 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1748 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1749 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1750 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1751 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1752 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1753 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1759 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1760 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1761 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1767 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffffc7, 1)` | `(stack, 0xffffffffffffffc7, 1), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1768 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1769 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffffcf, 1)` | `(stack, 0xffffffffffffffcf, 1), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1770 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1771 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1772 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1773 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1774 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1775 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1776 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1777 | `0x14a544e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1778 | `0x14a544e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1779 | `0x14a544e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1780 | `0x14a544e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc0f9, 4)` | Indirect effect: value implicitly modified thro... |
| 1781 | `0x14a544e` | **CAST** | `(unique, 0x100007fa, 4)` | `(stack, 0xfffffffffffffeb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1782 | `0x14a5456` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1783 | `0x14a5465` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1784 | `0x14a5474` | **INT_ADD** | `(unique, 0x10000802, 4)` | `(unique, 0x100007fe, 4), (const, 0x1, 4)` | Integer addition |
| 1785 | `0x14a5474` | **CAST** | `(unique, 0x100007fe, 4)` | `(stack, 0xfffffffffffffeb8, 4)` | Type cast without changing bit representation |
| 1786 | `0x14a5474` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000802, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1787 | `0x14a548a` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffec8, 4)` | Direct copy/assignment of a value |
| 1788 | `0x14a548a` | **COPY** | `(unique, 0x100006b2, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1789 | `0x14a5496` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffecc, 4)` | Direct copy/assignment of a value |
| 1790 | `0x14a5496` | **COPY** | `(unique, 0x100006da, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1791 | `0x14a54ae` | **SUBPIECE** | `(stack, 0xfffffffffffffed3, 1)` | `(unique, 0x1000065e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1792 | `0x14a54ae` | **INT_RIGHT** | `(unique, 0x1000065e, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1793 | `0x14a54ae` | **COPY** | `(unique, 0x100006d8, 1)` | `(stack, 0xfffffffffffffed3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1794 | `0x14a54c3` | **SUBPIECE** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1795 | `0x14a54c5` | **COPY** | `(stack, 0xfffffffffffffed3, 1)` | `(stack, 0xfffffffffffffed0, 1)` | Direct copy/assignment of a value |
| 1796 | `0x14a54c5` | **INDIRECT** | `(unique, 0x10000756, 4)` | `(unique, 0x10000752, 4), (const, 0x6129, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x14a54c5` | **COPY** | `(unique, 0x100006b6, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| 1798 | `0x14a54c5` | **COPY** | `(unique, 0x10000752, 4)` | `(unique, 0x100006b2, 4)` | Direct copy/assignment of a value |
| 1799 | `0x14a54c5` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10000756, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1800 | `0x14a54d4` | **COPY** | `(stack, 0xfffffffffffffed0, 1)` | `(unique, 0x100006d8, 1)` | Direct copy/assignment of a value |
| 1801 | `0x14a54d4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x100006b6, 4), (const, 0x6131, 4)` | Indirect effect: value implicitly modified thro... |
| 1802 | `0x14a54d4` | **COPY** | `(unique, 0x100006ba, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1803 | `0x14a54dc` | **SUBPIECE** | `(stack, 0xfffffffffffffed2, 1)` | `(unique, 0x10000662, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1804 | `0x14a54dc` | **INT_RIGHT** | `(unique, 0x10000662, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1805 | `0x14a54dc` | **COPY** | `(unique, 0x100006d6, 1)` | `(stack, 0xfffffffffffffed2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1806 | `0x14a54f1` | **SUBPIECE** | `(stack, 0xfffffffffffffed1, 1)` | `(unique, 0x10000666, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1807 | `0x14a54f1` | **INT_RIGHT** | `(unique, 0x10000666, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1808 | `0x14a54f4` | **COPY** | `(stack, 0xfffffffffffffed2, 1)` | `(stack, 0xfffffffffffffed1, 1)` | Direct copy/assignment of a value |
| 1809 | `0x14a54f4` | **INDIRECT** | `(unique, 0x1000075e, 4)` | `(unique, 0x1000075a, 4), (const, 0x6146, 4)` | Indirect effect: value implicitly modified thro... |
| 1810 | `0x14a54f4` | **COPY** | `(unique, 0x100006be, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| 1811 | `0x14a54f4` | **COPY** | `(unique, 0x1000075a, 4)` | `(unique, 0x100006ba, 4)` | Direct copy/assignment of a value |
| 1812 | `0x14a54f4` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x1000075e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1813 | `0x14a5503` | **COPY** | `(stack, 0xfffffffffffffed1, 1)` | `(unique, 0x100006d6, 1)` | Direct copy/assignment of a value |
| 1814 | `0x14a5503` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x100006be, 4), (const, 0x614f, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x14a5503` | **COPY** | `(unique, 0x100006c2, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1816 | `0x14a5518` | **SUBPIECE** | `(stack, 0xfffffffffffffed7, 1)` | `(unique, 0x1000066a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1817 | `0x14a5518` | **INT_RIGHT** | `(unique, 0x1000066a, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1818 | `0x14a5518` | **COPY** | `(unique, 0x10000700, 1)` | `(stack, 0xfffffffffffffed7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1819 | `0x14a552d` | **SUBPIECE** | `(stack, 0xfffffffffffffed4, 1)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1820 | `0x14a552f` | **COPY** | `(stack, 0xfffffffffffffed7, 1)` | `(stack, 0xfffffffffffffed4, 1)` | Direct copy/assignment of a value |
| 1821 | `0x14a552f` | **INDIRECT** | `(unique, 0x10000776, 4)` | `(unique, 0x10000772, 4), (const, 0x6168, 4)` | Indirect effect: value implicitly modified thro... |
| 1822 | `0x14a552f` | **COPY** | `(unique, 0x100006de, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| 1823 | `0x14a552f` | **COPY** | `(unique, 0x10000772, 4)` | `(unique, 0x100006da, 4)` | Direct copy/assignment of a value |
| 1824 | `0x14a552f` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000776, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1825 | `0x14a553e` | **COPY** | `(stack, 0xfffffffffffffed4, 1)` | `(unique, 0x10000700, 1)` | Direct copy/assignment of a value |
| 1826 | `0x14a553e` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x100006de, 4), (const, 0x6170, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0x14a553e` | **COPY** | `(unique, 0x100006e2, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1828 | `0x14a5546` | **SUBPIECE** | `(stack, 0xfffffffffffffed6, 1)` | `(unique, 0x1000066e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1829 | `0x14a5546` | **INT_RIGHT** | `(unique, 0x1000066e, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1830 | `0x14a5546` | **COPY** | `(unique, 0x100006fe, 1)` | `(stack, 0xfffffffffffffed6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1831 | `0x14a555b` | **SUBPIECE** | `(stack, 0xfffffffffffffed5, 1)` | `(unique, 0x10000672, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1832 | `0x14a555b` | **INT_RIGHT** | `(unique, 0x10000672, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1833 | `0x14a555e` | **COPY** | `(stack, 0xfffffffffffffed6, 1)` | `(stack, 0xfffffffffffffed5, 1)` | Direct copy/assignment of a value |
| 1834 | `0x14a555e` | **INDIRECT** | `(unique, 0x1000077e, 4)` | `(unique, 0x1000077a, 4), (const, 0x6185, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0x14a555e` | **COPY** | `(unique, 0x100006e6, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| 1836 | `0x14a555e` | **COPY** | `(unique, 0x1000077a, 4)` | `(unique, 0x100006e2, 4)` | Direct copy/assignment of a value |
| 1837 | `0x14a555e` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x1000077e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1838 | `0x14a556d` | **COPY** | `(stack, 0xfffffffffffffed5, 1)` | `(unique, 0x100006fe, 1)` | Direct copy/assignment of a value |
| 1839 | `0x14a556d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x100006e6, 4), (const, 0x618e, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x14a556d` | **COPY** | `(unique, 0x100006ea, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1841 | `0x14a55a7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x100006ea, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1842 | `0x14a55af` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100006ea, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1843 | `0x14a55b2` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1844 | `0x14a55b4` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1845 | `0x14a55b4` | **INT_2COMP** | `(unique, 0x10000245, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1846 | `0x14a55b6` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000245, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1847 | `0x14a55bc` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 1848 | `0x14a55d4` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1849 | `0x14a55d7` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1850 | `0x14a55e3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1851 | `0x14a55e3` | **INT_ADD** | `(unique, 0x10000806, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 1852 | `0x14a55e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1853 | `0x14a55e3` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000806, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1854 | `0x14a55f6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1855 | `0x14a55f9` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1856 | `0x14a55fc` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1857 | `0x14a5605` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1858 | `0x14a5605` | **INT_ADD** | `(unique, 0x1000080a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 1859 | `0x14a5605` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1860 | `0x14a5605` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1861 | `0x14a5605` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000080a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1862 | `0x14a5618` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1863 | `0x14a561b` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x33, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1864 | `0x14a561e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1865 | `0x14a5627` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1866 | `0x14a5627` | **INT_ADD** | `(unique, 0x1000080e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 1867 | `0x14a5627` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1868 | `0x14a5627` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1869 | `0x14a5627` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000080e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1870 | `0x14a563a` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1871 | `0x14a563d` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1872 | `0x14a5640` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1873 | `0x14a5649` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1874 | `0x14a5649` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000049a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1875 | `0x14a5649` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000812, 4)` | Load value from memory address |
| 1876 | `0x14a5649` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1877 | `0x14a5649` | **PTRSUB** | `(unique, 0x1000049a, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 1878 | `0x14a5649` | **CAST** | `(unique, 0x10000812, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1879 | `0x14a565c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1880 | `0x14a565f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1881 | `0x14a5662` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1882 | `0x14a566b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1883 | `0x14a566b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000051a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1884 | `0x14a566b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000816, 4)` | Load value from memory address |
| 1885 | `0x14a566b` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1886 | `0x14a566b` | **PTRSUB** | `(unique, 0x1000051a, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 1887 | `0x14a566b` | **CAST** | `(unique, 0x10000816, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1888 | `0x14a567e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1889 | `0x14a5681` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1890 | `0x14a5684` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1891 | `0x14a568d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1892 | `0x14a568d` | **INT_ADD** | `(unique, 0x1000081a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 1893 | `0x14a568d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1894 | `0x14a568d` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1895 | `0x14a568d` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000081a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1896 | `0x14a56a0` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1897 | `0x14a56a3` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1898 | `0x14a56a6` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1899 | `0x14a56af` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1900 | `0x14a56af` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000059a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1901 | `0x14a56af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000081e, 4)` | Load value from memory address |
| 1902 | `0x14a56af` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1903 | `0x14a56af` | **PTRSUB** | `(unique, 0x1000059a, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 1904 | `0x14a56af` | **CAST** | `(unique, 0x1000081e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1905 | `0x14a56c2` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x100006ea, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1906 | `0x14a56ca` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100006ea, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1907 | `0x14a56d0` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1908 | `0x14a56d2` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1909 | `0x14a56d6` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1910 | `0x14a56e4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1911 | `0x14a56e7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1912 | `0x14a56f0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1913 | `0x14a56f0` | **INT_ADD** | `(unique, 0x10000822, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 1914 | `0x14a56f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1915 | `0x14a56f0` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1916 | `0x14a56f0` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000822, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1917 | `0x14a5703` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x100006c2, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1918 | `0x14a5a02` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1919 | `0x14a5a0a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1920 | `0x14a5a0d` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1921 | `0x14a5a0f` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1922 | `0x14a5a0f` | **INT_2COMP** | `(unique, 0x10000275, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1923 | `0x14a5a11` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000275, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1924 | `0x14a5a17` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 1925 | `0x14a5a2f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1926 | `0x14a5a32` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1927 | `0x14a5a3e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1928 | `0x14a5a3e` | **INT_ADD** | `(unique, 0x10000826, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 1929 | `0x14a5a3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1930 | `0x14a5a3e` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000826, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1931 | `0x14a5a51` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1932 | `0x14a5a54` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1933 | `0x14a5a57` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1934 | `0x14a5a60` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1935 | `0x14a5a60` | **INT_ADD** | `(unique, 0x1000082a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 1936 | `0x14a5a60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1937 | `0x14a5a60` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1938 | `0x14a5a60` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000082a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1939 | `0x14a5a73` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1940 | `0x14a5a76` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1941 | `0x14a5a79` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1942 | `0x14a5a82` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1943 | `0x14a5a82` | **INT_ADD** | `(unique, 0x1000082e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 1944 | `0x14a5a82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1945 | `0x14a5a82` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1946 | `0x14a5a82` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000082e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1947 | `0x14a5a95` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1948 | `0x14a5a98` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1949 | `0x14a5a9b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1950 | `0x14a5aa4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1951 | `0x14a5aa4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004d6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1952 | `0x14a5aa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000832, 4)` | Load value from memory address |
| 1953 | `0x14a5aa4` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1954 | `0x14a5aa4` | **PTRSUB** | `(unique, 0x100004d6, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 1955 | `0x14a5aa4` | **CAST** | `(unique, 0x10000832, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1956 | `0x14a5ab7` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1957 | `0x14a5aba` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1958 | `0x14a5abd` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1959 | `0x14a5ac6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1960 | `0x14a5ac6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000556, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1961 | `0x14a5ac6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000836, 4)` | Load value from memory address |
| 1962 | `0x14a5ac6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1963 | `0x14a5ac6` | **PTRSUB** | `(unique, 0x10000556, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 1964 | `0x14a5ac6` | **CAST** | `(unique, 0x10000836, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1965 | `0x14a5ad9` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1966 | `0x14a5adc` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1967 | `0x14a5adf` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1968 | `0x14a5ae8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1969 | `0x14a5ae8` | **INT_ADD** | `(unique, 0x1000083a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 1970 | `0x14a5ae8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1971 | `0x14a5ae8` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1972 | `0x14a5ae8` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000083a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1973 | `0x14a5afb` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1974 | `0x14a5afe` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x31, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1975 | `0x14a5b01` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1976 | `0x14a5b0a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1977 | `0x14a5b0a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005d6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1978 | `0x14a5b0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000083e, 4)` | Load value from memory address |
| 1979 | `0x14a5b0a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1980 | `0x14a5b0a` | **PTRSUB** | `(unique, 0x100005d6, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 1981 | `0x14a5b0a` | **CAST** | `(unique, 0x1000083e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1982 | `0x14a5b1d` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1983 | `0x14a5b25` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1984 | `0x14a5b2a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1985 | `0x14a5b2c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1986 | `0x14a5b30` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1987 | `0x14a5b3e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x29, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1988 | `0x14a5b41` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1989 | `0x14a5b4a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1990 | `0x14a5b4a` | **INT_ADD** | `(unique, 0x10000842, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 1991 | `0x14a5b4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1992 | `0x14a5b4a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1993 | `0x14a5b4a` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000842, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1994 | `0x14a5b5d` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x100006ea, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1995 | `0x14a5b7c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1996 | `0x14a5b84` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1997 | `0x14a5b87` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1998 | `0x14a5b89` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1999 | `0x14a5b89` | **INT_2COMP** | `(unique, 0x10000285, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2000 | `0x14a5b8b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000285, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2001 | `0x14a5b90` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 2002 | `0x14a5ba8` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2003 | `0x14a5bab` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2004 | `0x14a5bb7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2005 | `0x14a5bb7` | **INT_ADD** | `(unique, 0x10000846, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 2006 | `0x14a5bb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2007 | `0x14a5bb7` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000846, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2008 | `0x14a5bca` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2009 | `0x14a5bcd` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x11, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2010 | `0x14a5bd0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2011 | `0x14a5bd9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2012 | `0x14a5bd9` | **INT_ADD** | `(unique, 0x1000084a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 2013 | `0x14a5bd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2014 | `0x14a5bd9` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2015 | `0x14a5bd9` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000084a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2016 | `0x14a5bec` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2017 | `0x14a5bef` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x27, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2018 | `0x14a5bf2` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2019 | `0x14a5bfb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2020 | `0x14a5bfb` | **INT_ADD** | `(unique, 0x1000084e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |

---

[Next part →](pcode_4.md)