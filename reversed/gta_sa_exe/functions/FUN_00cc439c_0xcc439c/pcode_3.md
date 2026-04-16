_Part 3 of 4_ | [Previous part](pcode_2.md) | [Next part](pcode_4.md)

---

| 1298 | `0xcc693c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c37, 4)` | Load value from memory address |
| 1299 | `0xcc693c` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1300 | `0xcc693c` | **PTRSUB** | `(unique, 0x1000074d, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 1301 | `0xcc693c` | **CAST** | `(unique, 0x10000c37, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1302 | `0xcc694f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1303 | `0xcc6952` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1304 | `0xcc6955` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1305 | `0xcc695e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1306 | `0xcc695e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000078d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1307 | `0xcc695e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c3b, 4)` | Load value from memory address |
| 1308 | `0xcc695e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1309 | `0xcc695e` | **PTRSUB** | `(unique, 0x1000078d, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 1310 | `0xcc695e` | **CAST** | `(unique, 0x10000c3b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1311 | `0xcc6971` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1312 | `0xcc6974` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1313 | `0xcc6977` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1314 | `0xcc6980` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1315 | `0xcc6980` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007cd, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1316 | `0xcc6980` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c3f, 4)` | Load value from memory address |
| 1317 | `0xcc6980` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1318 | `0xcc6980` | **PTRSUB** | `(unique, 0x100007cd, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 1319 | `0xcc6980` | **CAST** | `(unique, 0x10000c3f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1320 | `0xcc6990` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1321 | `0xcc6995` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1322 | `0xcc699b` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1323 | `0xcc699d` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1324 | `0xcc69a1` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1325 | `0xcc69af` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1326 | `0xcc69b2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1327 | `0xcc69bb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1328 | `0xcc69bb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000080d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1329 | `0xcc69bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c43, 4)` | Load value from memory address |
| 1330 | `0xcc69bb` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1331 | `0xcc69bb` | **PTRSUB** | `(unique, 0x1000080d, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 1332 | `0xcc69bb` | **CAST** | `(unique, 0x10000c43, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1333 | `0xcc69cb` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1334 | `0xcc69d1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 1335 | `0xcc69d1` | **COPY** | `(unique, 0x100009db, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1336 | `0xcc6ca0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1337 | `0xcc6ca5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 1338 | `0xcc6ca8` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1339 | `0xcc6caa` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1340 | `0xcc6caa` | **INT_2COMP** | `(unique, 0x10000226, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 1341 | `0xcc6cac` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000226, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1342 | `0xcc6cb2` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 1343 | `0xcc6cca` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1344 | `0xcc6ccd` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1345 | `0xcc6cd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1346 | `0xcc6cd9` | **PTRSUB** | `(unique, 0x10000651, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 1347 | `0xcc6cd9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000651, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1348 | `0xcc6cec` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1349 | `0xcc6cef` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1350 | `0xcc6cf2` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1351 | `0xcc6cfb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1352 | `0xcc6cfb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000691, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1353 | `0xcc6cfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c47, 4)` | Load value from memory address |
| 1354 | `0xcc6cfb` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000c4b, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1355 | `0xcc6cfb` | **PTRSUB** | `(unique, 0x10000691, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 1356 | `0xcc6cfb` | **CAST** | `(unique, 0x10000c47, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 1357 | `0xcc6cfb` | **CAST** | `(unique, 0x10000c4b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1358 | `0xcc6d0e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1359 | `0xcc6d11` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1360 | `0xcc6d14` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1361 | `0xcc6d1d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1362 | `0xcc6d1d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006d1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1363 | `0xcc6d1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c4f, 4)` | Load value from memory address |
| 1364 | `0xcc6d1d` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1365 | `0xcc6d1d` | **PTRSUB** | `(unique, 0x100006d1, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 1366 | `0xcc6d1d` | **CAST** | `(unique, 0x10000c4f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1367 | `0xcc6d30` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1368 | `0xcc6d33` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x11, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1369 | `0xcc6d36` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1370 | `0xcc6d3f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1371 | `0xcc6d3f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000711, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1372 | `0xcc6d3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c53, 4)` | Load value from memory address |
| 1373 | `0xcc6d3f` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1374 | `0xcc6d3f` | **PTRSUB** | `(unique, 0x10000711, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 1375 | `0xcc6d3f` | **CAST** | `(unique, 0x10000c53, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1376 | `0xcc6d52` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1377 | `0xcc6d55` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1378 | `0xcc6d58` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1379 | `0xcc6d61` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 1380 | `0xcc6d61` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000751, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1381 | `0xcc6d61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c57, 4)` | Load value from memory address |
| 1382 | `0xcc6d61` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1383 | `0xcc6d61` | **PTRSUB** | `(unique, 0x10000751, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 1384 | `0xcc6d61` | **CAST** | `(unique, 0x10000c57, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1385 | `0xcc6d74` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1386 | `0xcc6d77` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1387 | `0xcc6d7a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1388 | `0xcc6d83` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1389 | `0xcc6d83` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000791, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1390 | `0xcc6d83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c5b, 4)` | Load value from memory address |
| 1391 | `0xcc6d83` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1392 | `0xcc6d83` | **PTRSUB** | `(unique, 0x10000791, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 1393 | `0xcc6d83` | **CAST** | `(unique, 0x10000c5b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1394 | `0xcc6d96` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1395 | `0xcc6d99` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1396 | `0xcc6d9c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1397 | `0xcc6da5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1398 | `0xcc6da5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007d1, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1399 | `0xcc6da5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c5f, 4)` | Load value from memory address |
| 1400 | `0xcc6da5` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1401 | `0xcc6da5` | **PTRSUB** | `(unique, 0x100007d1, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 1402 | `0xcc6da5` | **CAST** | `(unique, 0x10000c5f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1403 | `0xcc6db5` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 1404 | `0xcc6dba` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 1405 | `0xcc6dbf` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1406 | `0xcc6dc1` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1407 | `0xcc6dc5` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 1408 | `0xcc6dd3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x37, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1409 | `0xcc6dd6` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 1410 | `0xcc6ddf` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 1411 | `0xcc6ddf` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000811, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1412 | `0xcc6ddf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c63, 4)` | Load value from memory address |
| 1413 | `0xcc6ddf` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 1414 | `0xcc6ddf` | **PTRSUB** | `(unique, 0x10000811, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 1415 | `0xcc6ddf` | **CAST** | `(unique, 0x10000c63, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1416 | `0xcc6def` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1417 | `0xcc6df5` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 1418 | `0xcc6df5` | **COPY** | `(unique, 0x100009af, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1419 | `0xcc6e07` | **SUBPIECE** | `(stack, 0xfffffffffffffff7, 1)` | `(unique, 0x10000943, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1420 | `0xcc6e07` | **INT_RIGHT** | `(unique, 0x10000943, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1421 | `0xcc6e07` | **COPY** | `(unique, 0x100009c6, 1)` | `(stack, 0xfffffffffffffff7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1422 | `0xcc6e1c` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1423 | `0xcc6e1e` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff4, 1)` | Direct copy/assignment of a value |
| 1424 | `0xcc6e1e` | **INDIRECT** | `(unique, 0x10000a1f, 4)` | `(unique, 0x10000a1b, 4), (const, 0x2f65, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0xcc6e1e` | **COPY** | `(unique, 0x100009b3, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1426 | `0xcc6e1e` | **COPY** | `(unique, 0x10000a1b, 4)` | `(unique, 0x100009af, 4)` | Direct copy/assignment of a value |
| 1427 | `0xcc6e1e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000a1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1428 | `0xcc6e2d` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x100009c6, 1)` | Direct copy/assignment of a value |
| 1429 | `0xcc6e2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100009b3, 4), (const, 0x2f6d, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0xcc6e2d` | **COPY** | `(unique, 0x100009b7, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1431 | `0xcc6e35` | **SUBPIECE** | `(stack, 0xfffffffffffffff6, 1)` | `(unique, 0x10000947, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1432 | `0xcc6e35` | **INT_RIGHT** | `(unique, 0x10000947, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1433 | `0xcc6e35` | **COPY** | `(unique, 0x100009c4, 1)` | `(stack, 0xfffffffffffffff6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1434 | `0xcc6e4a` | **SUBPIECE** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x1000094b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1435 | `0xcc6e4a` | **INT_RIGHT** | `(unique, 0x1000094b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1436 | `0xcc6e4d` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(stack, 0xfffffffffffffff5, 1)` | Direct copy/assignment of a value |
| 1437 | `0xcc6e4d` | **INDIRECT** | `(unique, 0x10000a27, 4)` | `(unique, 0x10000a23, 4), (const, 0x2f82, 4)` | Indirect effect: value implicitly modified thro... |
| 1438 | `0xcc6e4d` | **COPY** | `(unique, 0x100009bb, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 1439 | `0xcc6e4d` | **COPY** | `(unique, 0x10000a23, 4)` | `(unique, 0x100009b7, 4)` | Direct copy/assignment of a value |
| 1440 | `0xcc6e4d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000a27, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1441 | `0xcc6e5c` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(unique, 0x100009c4, 1)` | Direct copy/assignment of a value |
| 1442 | `0xcc6e5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100009bb, 4), (const, 0x2f8b, 4)` | Indirect effect: value implicitly modified thro... |
| 1443 | `0xcc6e5c` | **COPY** | `(unique, 0x100009bf, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1444 | `0xcc6e6e` | **SUBPIECE** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x1000094f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1445 | `0xcc6e6e` | **INT_RIGHT** | `(unique, 0x1000094f, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1446 | `0xcc6e6e` | **COPY** | `(unique, 0x100009f2, 1)` | `(stack, 0xfffffffffffffffb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1447 | `0xcc6e83` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1448 | `0xcc6e85` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffff8, 1)` | Direct copy/assignment of a value |
| 1449 | `0xcc6e85` | **INDIRECT** | `(unique, 0x10000a3f, 4)` | `(unique, 0x10000a3b, 4), (const, 0x2fa4, 4)` | Indirect effect: value implicitly modified thro... |
| 1450 | `0xcc6e85` | **COPY** | `(unique, 0x100009df, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 1451 | `0xcc6e85` | **COPY** | `(unique, 0x10000a3b, 4)` | `(unique, 0x100009db, 4)` | Direct copy/assignment of a value |
| 1452 | `0xcc6e85` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000a3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1453 | `0xcc6e94` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x100009f2, 1)` | Direct copy/assignment of a value |
| 1454 | `0xcc6e94` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100009df, 4), (const, 0x2fac, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0xcc6e94` | **COPY** | `(unique, 0x100009e3, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1456 | `0xcc6e9c` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x10000953, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1457 | `0xcc6e9c` | **INT_RIGHT** | `(unique, 0x10000953, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1458 | `0xcc6e9c` | **COPY** | `(unique, 0x100009f0, 1)` | `(stack, 0xfffffffffffffffa, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1459 | `0xcc6eb1` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x10000957, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1460 | `0xcc6eb1` | **INT_RIGHT** | `(unique, 0x10000957, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1461 | `0xcc6eb4` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffff9, 1)` | Direct copy/assignment of a value |
| 1462 | `0xcc6eb4` | **INDIRECT** | `(unique, 0x10000a47, 4)` | `(unique, 0x10000a43, 4), (const, 0x2fc1, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0xcc6eb4` | **COPY** | `(unique, 0x100009e7, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 1464 | `0xcc6eb4` | **COPY** | `(unique, 0x10000a43, 4)` | `(unique, 0x100009e3, 4)` | Direct copy/assignment of a value |
| 1465 | `0xcc6eb4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000a47, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1466 | `0xcc6ec3` | **COPY** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x100009f0, 1)` | Direct copy/assignment of a value |
| 1467 | `0xcc6ec3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100009e7, 4), (const, 0x2fca, 4)` | Indirect effect: value implicitly modified thro... |
| 1468 | `0xcc6ec3` | **COPY** | `(unique, 0x100009eb, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1469 | `0xcc6ec9` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100009bf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1470 | `0xcc6ecf` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100009eb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1471 | `0xcc6f0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000095f, 4), (const, 0x0, 1)` | Store value to memory address |
| 1472 | `0xcc6f0e` | **COPY** | `(unique, 0x1000095b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1473 | `0xcc6f0e` | **PTRADD** | `(unique, 0x1000095f, 4)` | `(unique, 0x1000095b, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1474 | `0xcc6f0e` | **PTRADD** | `(unique, 0x10000963, 4)` | `(unique, 0x1000095b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1475 | `0xcc6f0e` | **PTRADD** | `(unique, 0x10000967, 4)` | `(unique, 0x1000095b, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1476 | `0xcc6f0e` | **PTRADD** | `(unique, 0x1000096b, 4)` | `(unique, 0x1000095b, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1477 | `0xcc6f0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000963, 4), (const, 0x0, 1)` | Store value to memory address |
| 1478 | `0xcc6f0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000967, 4), (const, 0x0, 1)` | Store value to memory address |
| 1479 | `0xcc6f0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000096b, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 1480 | `0xcc6f17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000096f, 4), (const, 0x0, 1)` | Store value to memory address |
| 1481 | `0xcc6f17` | **PTRADD** | `(unique, 0x1000096f, 4)` | `(unique, 0x1000095b, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1482 | `0xcc6f17` | **PTRADD** | `(unique, 0x10000973, 4)` | `(unique, 0x1000095b, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1483 | `0xcc6f17` | **PTRADD** | `(unique, 0x10000977, 4)` | `(unique, 0x1000095b, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1484 | `0xcc6f17` | **PTRADD** | `(unique, 0x1000097b, 4)` | `(unique, 0x1000095b, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1485 | `0xcc6f17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000973, 4), (const, 0x0, 1)` | Store value to memory address |
| 1486 | `0xcc6f17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000977, 4), (const, 0x0, 1)` | Store value to memory address |
| 1487 | `0xcc6f17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000097b, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 1488 | `0xcc6f1e` | **PTRSUB** | `(unique, 0x10000c67, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 1489 | `0xcc6f1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c67, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1490 | `0xcc6f27` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1491 | `0xcc6f31` | **BRANCH** | `` | `(ram, 0xcc6f51, 1)` | Unconditional jump to target address |
| 1492 | `0xcc6f31` | **COPY** | `(unique, 0x100009ff, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1493 | `0xcc6f39` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 1494 | `0xcc6f48` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1495 | `0xcc6f51` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 1496 | `0xcc6f51` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x10, 4)` | Produce signed borrow flag from subtraction |
| 1497 | `0xcc6f51` | **INT_SUB** | `(unique, 0x66300, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x10, 4)` | Integer subtraction |
| 1498 | `0xcc6f51` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000c6b, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1499 | `0xcc6f51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x66300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1500 | `0xcc6f51` | **INT_AND** | `(unique, 0x49800, 4)` | `(unique, 0x66300, 4), (const, 0xff, 4)` | Bitwise AND |
| 1501 | `0xcc6f51` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 1502 | `0xcc6f51` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 1503 | `0xcc6f51` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1504 | `0xcc6f51` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1505 | `0xcc6f51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x100009ff, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1506 | `0xcc6f51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1507 | `0xcc6f51` | **CAST** | `(unique, 0x10000c6b, 4)` | `(unique, 0x66300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1508 | `0xcc6f58` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xf, 4), (unique, 0x10000c6f, 4)` | Signed integer less-than (<) |
| 1509 | `0xcc6f58` | **CBRANCH** | `` | `(ram, 0xcc7030, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 1510 | `0xcc6f58` | **CAST** | `(unique, 0x10000c6f, 4)` | `(stack, 0xfffffffffffffedc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1511 | `0xcc6f61` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1512 | `0xcc6f6d` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 1513 | `0xcc6f76` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffed8, 4)` | Load value from memory address |
| 1514 | `0xcc6f76` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1515 | `0xcc6f79` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000cfd, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 1516 | `0xcc6f79` | **CAST** | `(unique, 0x10000cfd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1517 | `0xcc6f7f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 1518 | `0xcc6f7f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000839, 4), (unique, 0x10000899, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1519 | `0xcc6f7f` | **PTRSUB** | `(unique, 0x10000839, 4)` | `(const, 0x0, 4), (const, 0x149f6f8, 4)` | Pointer subtraction or struct field offset access |
| 1520 | `0xcc6f7f` | **INT_ADD** | `(unique, 0x10000899, 4)` | `(unique, 0x7b00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1521 | `0xcc6f92` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1522 | `0xcc6f95` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Integer multiplication |
| | | | | | |
| 1523 | `0xcc6f9e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffed8, 4)` | Load value from memory address |
| 1524 | `0xcc6f9e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1525 | `0xcc6fa1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 1526 | `0xcc6fa4` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 1527 | `0xcc6fa4` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000083d, 4), (unique, 0x1000089d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 1528 | `0xcc6fa4` | **PTRSUB** | `(unique, 0x1000083d, 4)` | `(const, 0x0, 4), (const, 0x149f6f8, 4)` | Pointer subtraction or struct field offset access |
| 1529 | `0xcc6fa4` | **INT_ADD** | `(unique, 0x1000089d, 4)` | `(unique, 0x7b00, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 1530 | `0xcc6fb1` | **PTRSUB** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x0, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1531 | `0xcc6fbb` | **BRANCH** | `` | `(ram, 0xcc6fcc, 1)` | Unconditional jump to target address |
| 1532 | `0xcc6fbb` | **COPY** | `(unique, 0x100009f3, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Direct copy/assignment of a value |
| 1533 | `0xcc6fbb` | **COPY** | `(unique, 0x10000a03, 4)` | `(stack, 0xfffffffffffffee4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1534 | `0xcc6fc3` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1535 | `0xcc6fcc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1536 | `0xcc6fcc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100009f3, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1537 | `0xcc6fcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1538 | `0xcc6fcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10000a03, 4), (unique, 0x10000a07, 4)` | SSA phi-node: merge values from multiple contro... |
| 1539 | `0xcc6fcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x7d00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1540 | `0xcc6fcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x7d00, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1541 | `0xcc6fd3` | **CBRANCH** | `` | `(ram, 0xcc702b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1542 | `0xcc6fdb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffeec, 4)` | Load value from memory address |
| | | | | | |
| 1543 | `0xcc6fe4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffee8, 4)` | Load value from memory address |
| | | | | | |
| 1544 | `0xcc6fe7` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise OR |
| | | | | | |
| 1545 | `0xcc6fef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffee0, 4)` | Load value from memory address |
| | | | | | |
| 1546 | `0xcc6ff2` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 1547 | `0xcc6ffa` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffee0, 4), (regis...` | Store value to memory address |
| | | | | | |
| 1548 | `0xcc7002` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1549 | `0xcc7011` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1550 | `0xcc7020` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1551 | `0xcc7029` | **COPY** | `(unique, 0x10000a07, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1552 | `0xcc7039` | **CBRANCH** | `` | `(ram, 0xcc7040, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1553 | `0xcc703b` | **BRANCH** | `` | `(ram, 0xcc70e0, 1)` | Unconditional jump to target address |
| 1554 | `0xcc703b` | **COPY** | `(unique, 0x100002f7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1555 | `0xcc7043` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 1556 | `0xcc7043` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 1557 | `0xcc7043` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 1558 | `0xcc7043` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 1559 | `0xcc7043` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 1560 | `0xcc7043` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 1561 | `0xcc7043` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 1562 | `0xcc7043` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 1563 | `0xcc7043` | **INT_OR** | `(unique, 0x1000060f, 2)` | `(unique, 0x10000625, 2), (unique, 0x10000627, 2)` | Bitwise OR |
| 1564 | `0xcc7043` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 1565 | `0xcc7043` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 1566 | `0xcc7043` | **INT_OR** | `(unique, 0x1000060b, 2)` | `(unique, 0x1000060f, 2), (unique, 0x10000623, 2)` | Bitwise OR |
| 1567 | `0xcc7043` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 1568 | `0xcc7043` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 1569 | `0xcc7043` | **INT_OR** | `(stack, 0xfffffffffffffed2, 2)` | `(unique, 0x1000060b, 2), (unique, 0x10000621, 2)` | Bitwise OR |
| 1570 | `0xcc7043` | **INT_MULT** | `(unique, 0x10000621, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 1571 | `0xcc7043` | **INT_MULT** | `(unique, 0x10000623, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 1572 | `0xcc7043` | **INT_MULT** | `(unique, 0x10000625, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 1573 | `0xcc7043` | **INT_MULT** | `(unique, 0x10000627, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 1574 | `0xcc7055` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0xcc705a, 4)` | Direct copy/assignment of a value |
| 1575 | `0xcc7055` | **CALL** | `` | `(ram, 0x171cc8f7, 8)` | Direct function call |
| 1576 | `0xcc7055` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1577 | `0xcc7055` | **INDIRECT** | `(register, 0x200, 1)` | `(unique, 0x100003a5, 1), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1578 | `0xcc7055` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1579 | `0xcc7055` | **INDIRECT** | `(register, 0x204, 1)` | `(unique, 0x10000391, 1), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1580 | `0xcc7055` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1581 | `0xcc7055` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0xcc7055` | **INDIRECT** | `(register, 0x208, 1)` | `(unique, 0x10000373, 1), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0xcc7055` | **INDIRECT** | `(register, 0x209, 1)` | `(unique, 0x10000369, 1), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0xcc7055` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0xcc7055` | **INDIRECT** | `(register, 0x20d, 1)` | `(unique, 0x10000355, 1), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0xcc7055` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x100003ba, 1), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0xcc7055` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1588 | `0xcc7055` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1589 | `0xcc7055` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x100003af, 1), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1590 | `0xcc7055` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1591 | `0xcc7055` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1592 | `0xcc7055` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100009bf, 4), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1593 | `0xcc7055` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100009eb, 4), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1594 | `0xcc7055` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1595 | `0xcc7055` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1596 | `0xcc7055` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000a4b, 4), (const, 0x3291, 4)` | Indirect effect: value implicitly modified thro... |
| 1597 | `0xcc7055` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffecc, 4)` | Pointer subtraction or struct field offset access |
| 1598 | `0xcc7055` | **COPY** | `(unique, 0x10000a4b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1599 | `0xcc7056` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1600 | `0xcc7056` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1601 | `0xcc7056` | **INT_NOTEQUAL** | `(unique, 0x10000355, 1)` | `(unique, 0x44700, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1602 | `0xcc7056` | **INT_NOTEQUAL** | `(unique, 0x10000369, 1)` | `(unique, 0x45200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1603 | `0xcc7056` | **INT_NOTEQUAL** | `(unique, 0x10000373, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1604 | `0xcc7056` | **INT_NOTEQUAL** | `(unique, 0x10000391, 1)` | `(unique, 0x46200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1605 | `0xcc7056` | **COPY** | `(unique, 0x100003a5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1606 | `0xcc7056` | **INT_NOTEQUAL** | `(unique, 0x100003af, 1)` | `(unique, 0x46f00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1607 | `0xcc7056` | **INT_NOTEQUAL** | `(unique, 0x100003ba, 1)` | `(unique, 0x47b00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1608 | `0xcc7059` | **PIECE** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed2, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 1609 | `0xcc705a` | **LOAD** | `(unique, 0x1000097f, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 1610 | `0xcc705a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1611 | `0xcc705a` | **SUBPIECE** | `(register, 0x104, 2)` | `(unique, 0x1000097f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1612 | `0xcc705b` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 1613 | `0xcc705b` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 1614 | `0xcc705b` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 1615 | `0xcc705b` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 1616 | `0xcc705b` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 1617 | `0xcc705b` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 1618 | `0xcc705b` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 1619 | `0xcc705b` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 1620 | `0xcc705b` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 1621 | `0xcc705b` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 1622 | `0xcc705b` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 1623 | `0xcc705b` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 1624 | `0xcc705b` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 1625 | `0xcc705b` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 1626 | `0xcc705b` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 1627 | `0xcc705b` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 1628 | `0xcc705b` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 1629 | `0xcc705b` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 1630 | `0xcc705b` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 1631 | `0xcc705b` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 1632 | `0xcc705b` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 1633 | `0xcc705b` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 1634 | `0xcc705b` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 1635 | `0xcc705b` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 1636 | `0xcc705b` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 1637 | `0xcc705b` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 1638 | `0xcc705b` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 1639 | `0xcc705b` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 1640 | `0xcc705b` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 1641 | `0xcc705b` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 1642 | `0xcc705b` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 1643 | `0xcc705b` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 1644 | `0xcc705b` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 1645 | `0xcc705b` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 1646 | `0xcc705b` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 1647 | `0xcc705b` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 1648 | `0xcc705b` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 1649 | `0xcc705b` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 1650 | `0xcc705b` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 1651 | `0xcc705b` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 1652 | `0xcc705b` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 1653 | `0xcc705b` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 1654 | `0xcc705b` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 1655 | `0xcc705b` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 1656 | `0xcc705b` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 1657 | `0xcc705b` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 1658 | `0xcc705b` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 1659 | `0xcc705b` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 1660 | `0xcc705b` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 1661 | `0xcc705b` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 1662 | `0xcc705b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 1663 | `0xcc705b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0xcc705b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0xcc705b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32cc, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0xcc705b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1667 | `0xcc706d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0xcc7072, 4)` | Store value to memory address |
| 1668 | `0xcc706d` | **CALL** | `` | `(ram, 0x171cc90f, 8)` | Direct function call |
| 1669 | `0xcc706d` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1670 | `0xcc706d` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1671 | `0xcc706d` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1672 | `0xcc706d` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1673 | `0xcc706d` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1674 | `0xcc706d` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1675 | `0xcc706d` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0xcc706d` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0xcc706d` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0xcc706d` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0xcc706d` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0xcc706d` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1681 | `0xcc706d` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1682 | `0xcc706d` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1683 | `0xcc706d` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0xcc706d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0xcc706d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0xcc706d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0xcc706d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0xcc706d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1689 | `0xcc706d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1690 | `0xcc706d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1691 | `0xcc706d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32e5, 4)` | Indirect effect: value implicitly modified thro... |
| 1692 | `0xcc706d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1693 | `0xcc706d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1694 | `0xcc706d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x32e6, 4)` | Indirect effect: value implicitly modified thro... |
| 1695 | `0xcc706d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1696 | `0xcc706d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1697 | `0xcc706e` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 1698 | `0xcc706e` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 1699 | `0xcc706e` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1700 | `0xcc706e` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 1701 | `0xcc706e` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1702 | `0xcc706e` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 1703 | `0xcc706e` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1704 | `0xcc706e` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 1705 | `0xcc706e` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1706 | `0xcc706e` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 1707 | `0xcc706e` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1708 | `0xcc706e` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 1709 | `0xcc706e` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1710 | `0xcc706e` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 1711 | `0xcc706e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1712 | `0xcc706e` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 1713 | `0xcc706e` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1714 | `0xcc706e` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x280, 4), (const, 0x4, 4)` | Bitwise AND |
| 1715 | `0xcc706e` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1716 | `0xcc706e` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 1717 | `0xcc706e` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1718 | `0xcc706e` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 1719 | `0xcc706e` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1720 | `0xcc706e` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 1721 | `0xcc706e` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1722 | `0xcc706e` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1723 | `0xcc706e` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1724 | `0xcc706f` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 1725 | `0xcc7070` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x87300, 4)` | Store value to memory address |
| 1726 | `0xcc7070` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3417, 4)` | Indirect effect: value implicitly modified thro... |
| 1727 | `0xcc7070` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3417, 4)` | Indirect effect: value implicitly modified thro... |
| 1728 | `0xcc7070` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3417, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0xcc7070` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1730 | `0xcc7071` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c73, 4), (register, 0x...` | Store value to memory address |
| 1731 | `0xcc7071` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3419, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0xcc7071` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3419, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0xcc7071` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3419, 4)` | Indirect effect: value implicitly modified thro... |
| 1734 | `0xcc7071` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3419, 4)` | Indirect effect: value implicitly modified thro... |
| 1735 | `0xcc7071` | **CAST** | `(unique, 0x10000c73, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1736 | `0xcc7072` | **LOAD** | `(unique, 0x10000983, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 1737 | `0xcc7072` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1738 | `0xcc7072` | **SUBPIECE** | `(register, 0x104, 2)` | `(unique, 0x10000983, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1739 | `0xcc7073` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 1740 | `0xcc7073` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 1741 | `0xcc7073` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 1742 | `0xcc7073` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 1743 | `0xcc7073` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 1744 | `0xcc7073` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 1745 | `0xcc7073` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 1746 | `0xcc7073` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 1747 | `0xcc7073` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 1748 | `0xcc7073` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 1749 | `0xcc7073` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 1750 | `0xcc7073` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 1751 | `0xcc7073` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 1752 | `0xcc7073` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 1753 | `0xcc7073` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 1754 | `0xcc7073` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 1755 | `0xcc7073` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 1756 | `0xcc7073` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 1757 | `0xcc7073` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 1758 | `0xcc7073` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 1759 | `0xcc7073` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 1760 | `0xcc7073` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 1761 | `0xcc7073` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 1762 | `0xcc7073` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 1763 | `0xcc7073` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 1764 | `0xcc7073` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 1765 | `0xcc7073` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 1766 | `0xcc7073` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 1767 | `0xcc7073` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 1768 | `0xcc7073` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 1769 | `0xcc7073` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 1770 | `0xcc7073` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 1771 | `0xcc7073` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 1772 | `0xcc7073` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 1773 | `0xcc7073` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 1774 | `0xcc7073` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 1775 | `0xcc7073` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 1776 | `0xcc7073` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 1777 | `0xcc7073` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 1778 | `0xcc7073` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 1779 | `0xcc7073` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 1780 | `0xcc7073` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 1781 | `0xcc7073` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 1782 | `0xcc7073` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 1783 | `0xcc7073` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 1784 | `0xcc7073` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 1785 | `0xcc7073` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 1786 | `0xcc7073` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 1787 | `0xcc7073` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 1788 | `0xcc7073` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 1789 | `0xcc7073` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 1790 | `0xcc7073` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 1791 | `0xcc7073` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 1792 | `0xcc7073` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 1793 | `0xcc7073` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3321, 4)` | Indirect effect: value implicitly modified thro... |
| 1794 | `0xcc7073` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3321, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0xcc7073` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3321, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0xcc7073` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3321, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1797 | `0xcc7074` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 1798 | `0xcc7077` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000273, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1799 | `0xcc7077` | **INT_AND** | `(unique, 0x10000273, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 1800 | `0xcc707a` | **CBRANCH** | `` | `(ram, 0xcc7081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1801 | `0xcc707a` | **COPY** | `(unique, 0x100009fb, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1802 | `0xcc707c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7be, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1803 | `0xcc7081` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100009fb, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1804 | `0xcc7086` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 1805 | `0xcc7086` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 1806 | `0xcc7086` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1807 | `0xcc7086` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 1808 | `0xcc7086` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1809 | `0xcc7086` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 1810 | `0xcc7086` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1811 | `0xcc7086` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 1812 | `0xcc7086` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1813 | `0xcc7086` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 1814 | `0xcc7086` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1815 | `0xcc7086` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 1816 | `0xcc7086` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1817 | `0xcc7086` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 1818 | `0xcc7086` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1819 | `0xcc7087` | **LOAD** | `(unique, 0x10000c77, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 1820 | `0xcc7087` | **CAST** | `(unique, 0x87300, 4)` | `(unique, 0x10000c77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1821 | `0xcc7088` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1822 | `0xcc7088` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1823 | `0xcc7088` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1824 | `0xcc708b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0xbbe7cd3...` | Store value to memory address |
| 1825 | `0xcc708b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1826 | `0xcc708b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1827 | `0xcc708b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1828 | `0xcc708b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33f4, 4)` | Indirect effect: value implicitly modified thro... |
| 1829 | `0xcc708b` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1830 | `0xcc7093` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x2005f, 4)` | Store value to memory address |
| 1831 | `0xcc7093` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1832 | `0xcc7093` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1833 | `0xcc7093` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3368, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0xcc7093` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3368, 4)` | Indirect effect: value implicitly modified thro... |
| 1835 | `0xcc7093` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3368, 4)` | Indirect effect: value implicitly modified thro... |
| 1836 | `0xcc7093` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3368, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1837 | `0xcc709b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x4, 4)` | Store value to memory address |
| 1838 | `0xcc709b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x336b, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0xcc709b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x336b, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0xcc709b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x336b, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0xcc709b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x336b, 4)` | Indirect effect: value implicitly modified thro... |
| 1842 | `0xcc709b` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1843 | `0xcc70a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x18, 4)` | Store value to memory address |
| 1844 | `0xcc70a4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x336f, 4)` | Indirect effect: value implicitly modified thro... |
| 1845 | `0xcc70a4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x336f, 4)` | Indirect effect: value implicitly modified thro... |
| 1846 | `0xcc70a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x336f, 4)` | Indirect effect: value implicitly modified thro... |
| 1847 | `0xcc70a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x336f, 4)` | Indirect effect: value implicitly modified thro... |
| 1848 | `0xcc70a4` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1849 | `0xcc70a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0xcc703c, 4)` | Store value to memory address |
| 1850 | `0xcc70a9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3372, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0xcc70a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3372, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0xcc70a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3372, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0xcc70a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3372, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0xcc70a9` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1855 | `0xcc70ad` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1856 | `0xcc70af` | **LOAD** | `(unique, 0x10000c7b, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 1857 | `0xcc70af` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1858 | `0xcc70af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1859 | `0xcc70af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1860 | `0xcc70af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1861 | `0xcc70af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1862 | `0xcc70af` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1863 | `0xcc70af` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000c7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1864 | `0xcc70b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1865 | `0xcc70b7` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 1866 | `0xcc70ba` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 1867 | `0xcc70ba` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Integer addition |
| 1868 | `0xcc70ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 1869 | `0xcc70ba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3392, 4)` | Indirect effect: value implicitly modified thro... |
| 1870 | `0xcc70ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3392, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0xcc70ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3392, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0xcc70ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3392, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0xcc70ba` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1874 | `0xcc70bf` | **LOAD** | `(unique, 0x10000987, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 1875 | `0xcc70bf` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 1876 | `0xcc70bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000c7f, 4), (unique, 0xa2...` | Store value to memory address |
| 1877 | `0xcc70bf` | **LOAD** | `(unique, 0x1000098b, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 1878 | `0xcc70bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1879 | `0xcc70bf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1880 | `0xcc70bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1881 | `0xcc70bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1882 | `0xcc70bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33a1, 4)` | Indirect effect: value implicitly modified thro... |
| 1883 | `0xcc70bf` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x10000987, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1884 | `0xcc70bf` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x1000098b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1885 | `0xcc70bf` | **CAST** | `(unique, 0x10000c7f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1886 | `0xcc70c4` | **CBRANCH** | `` | `(ram, 0xcc70af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1887 | `0xcc70c6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x3ab, 4)` | Unsigned integer less-than (<) |
| 1888 | `0xcc70c6` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(register, 0x4, 4), (const, 0x3ab, 4)` | Produce signed borrow flag from subtraction |
| 1889 | `0xcc70c6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ab, 4)` | Integer subtraction |
| 1890 | `0xcc70c6` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000c83, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1891 | `0xcc70c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1892 | `0xcc70c6` | **INT_AND** | `(unique, 0x49800, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| 1893 | `0xcc70c6` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 1894 | `0xcc70c6` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 1895 | `0xcc70c6` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1896 | `0xcc70c6` | **CAST** | `(unique, 0x10000c83, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1897 | `0xcc70cc` | **CBRANCH** | `` | `(ram, 0xcc70d3, 1), (unique, 0x100002e1, 1)` | Conditional branch based on boolean condition |
| 1898 | `0xcc70cc` | **BOOL_AND** | `(unique, 0x100002e1, 1)` | `(unique, 0x100002e2, 1), (unique, 0x100002e3, 1)` | Boolean AND |
| 1899 | `0xcc70cc` | **BOOL_NEGATE** | `(unique, 0x100002e2, 1)` | `(unique, 0x10000c87, 1)` | Boolean NOT (logical negation) |
| 1900 | `0xcc70cc` | **BOOL_NEGATE** | `(unique, 0x100002e3, 1)` | `(unique, 0x10000c88, 1)` | Boolean NOT (logical negation) |
| 1901 | `0xcc70cc` | **CAST** | `(unique, 0x10000c87, 1)` | `(register, 0x200, 1)` | Type cast without changing bit representation |
| 1902 | `0xcc70cc` | **CAST** | `(unique, 0x10000c88, 1)` | `(register, 0x206, 1)` | Type cast without changing bit representation |
| | | | | | |
| 1903 | `0xcc70dd` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xffffffeb, 4), (register, 0x10, 4)` | Unsigned integer less-than (<) |
| 1904 | `0xcc70dd` | **INT_SCARRY** | `(register, 0x20b, 1)` | `(unique, 0x10000c89, 4), (const, 0x14, 4)` | Produce signed overflow (carry) flag from addition |
| 1905 | `0xcc70dd` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000c91, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1906 | `0xcc70dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Integer equality comparison (==) |
| 1907 | `0xcc70dd` | **INT_AND** | `(unique, 0x49800, 4)` | `(unique, 0x10000c95, 4), (const, 0xff, 4)` | Bitwise AND |
| 1908 | `0xcc70dd` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 1909 | `0xcc70dd` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 1910 | `0xcc70dd` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1911 | `0xcc70dd` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1912 | `0xcc70dd` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1913 | `0xcc70dd` | **PTRADD** | `(unique, 0x10000c8d, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1914 | `0xcc70dd` | **CAST** | `(unique, 0x10000c89, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 1915 | `0xcc70dd` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000c8d, 4)` | Type cast without changing bit representation |
| 1916 | `0xcc70dd` | **CAST** | `(unique, 0x10000c91, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 1917 | `0xcc70dd` | **CAST** | `(unique, 0x10000c95, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1918 | `0xcc70e0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 1919 | `0xcc70e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x87300, 4)` | SSA phi-node: merge values from multiple contro... |
| 1920 | `0xcc70e0` | **MULTIEQUAL** | `(register, 0x10, 4)` | `(register, 0x10, 4), (register, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 1921 | `0xcc70e0` | **MULTIEQUAL** | `(register, 0x104, 2)` | `(register, 0x104, 2), (register, 0x104, 2)` | SSA phi-node: merge values from multiple contro... |
| 1922 | `0xcc70e0` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100002f7, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| 1923 | `0xcc70e0` | **MULTIEQUAL** | `(register, 0x202, 1)` | `(register, 0x202, 1), (register, 0x202, 1)` | SSA phi-node: merge values from multiple contro... |
| 1924 | `0xcc70e0` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 1925 | `0xcc70e0` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 1926 | `0xcc70e0` | **MULTIEQUAL** | `(register, 0x207, 1)` | `(register, 0x207, 1), (register, 0x207, 1)` | SSA phi-node: merge values from multiple contro... |
| 1927 | `0xcc70e0` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 1928 | `0xcc70e0` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 1929 | `0xcc70e0` | **MULTIEQUAL** | `(register, 0x20a, 1)` | `(register, 0x20a, 1), (register, 0x20a, 1)` | SSA phi-node: merge values from multiple contro... |
| 1930 | `0xcc70e0` | **MULTIEQUAL** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (register, 0x20b, 1)` | SSA phi-node: merge values from multiple contro... |
| 1931 | `0xcc70e0` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 1932 | `0xcc70e0` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 1933 | `0xcc70e0` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 1934 | `0xcc70e0` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 1935 | `0xcc70e0` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 1936 | `0xcc70e0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ff8, 4)` | Indirect effect: value implicitly modified thro... |
| 1937 | `0xcc70e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 1938 | `0xcc70e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ff8, 4)` | Indirect effect: value implicitly modified thro... |
| 1939 | `0xcc70e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1940 | `0xcc70e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ff8, 4)` | Indirect effect: value implicitly modified thro... |
| 1941 | `0xcc70e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100009bf, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1942 | `0xcc70e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ff8, 4)` | Indirect effect: value implicitly modified thro... |
| 1943 | `0xcc70e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100009eb, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1944 | `0xcc70e0` | **INT_ADD** | `(unique, 0x10000c9d, 4)` | `(unique, 0x10000c99, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 1945 | `0xcc70e0` | **INT_ADD** | `(unique, 0x10000ca5, 4)` | `(unique, 0x10000ca1, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 1946 | `0xcc70e0` | **INT_ADD** | `(unique, 0x10000cad, 4)` | `(unique, 0x10000ca9, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 1947 | `0xcc70e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 1948 | `0xcc70e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1949 | `0xcc70e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 1950 | `0xcc70e0` | **CAST** | `(unique, 0x10000c99, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 1951 | `0xcc70e0` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000c9d, 4)` | Type cast without changing bit representation |
| 1952 | `0xcc70e0` | **CAST** | `(unique, 0x10000ca1, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 1953 | `0xcc70e0` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000ca5, 4)` | Type cast without changing bit representation |
| 1954 | `0xcc70e0` | **CAST** | `(unique, 0x10000ca9, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 1955 | `0xcc70e0` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000cad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1956 | `0xcc70e1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x104, 2)` | Store value to memory address |
| 1957 | `0xcc70e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ffa, 4)` | Indirect effect: value implicitly modified thro... |
| 1958 | `0xcc70e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ffa, 4)` | Indirect effect: value implicitly modified thro... |
| 1959 | `0xcc70e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ffa, 4)` | Indirect effect: value implicitly modified thro... |
| 1960 | `0xcc70e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ffa, 4)` | Indirect effect: value implicitly modified thro... |
| 1961 | `0xcc70e1` | **INT_ADD** | `(unique, 0x10000cb5, 4)` | `(unique, 0x10000cb1, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 1962 | `0xcc70e1` | **INT_ADD** | `(unique, 0x10000cbd, 4)` | `(unique, 0x10000cb9, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 1963 | `0xcc70e1` | **CAST** | `(unique, 0x10000cb1, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 1964 | `0xcc70e1` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000cb5, 4)` | Type cast without changing bit representation |
| 1965 | `0xcc70e1` | **CAST** | `(unique, 0x10000cb9, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 1966 | `0xcc70e1` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000cbd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1967 | `0xcc70e2` | **LOAD** | `(register, 0x104, 2)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 1968 | `0xcc70e3` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 1969 | `0xcc70e3` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 1970 | `0xcc70e3` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 1971 | `0xcc70e3` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 1972 | `0xcc70e3` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 1973 | `0xcc70e3` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 1974 | `0xcc70e3` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 1975 | `0xcc70e3` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 1976 | `0xcc70e3` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 1977 | `0xcc70e3` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 1978 | `0xcc70e3` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 1979 | `0xcc70e3` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 1980 | `0xcc70e3` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 1981 | `0xcc70e3` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 1982 | `0xcc70e3` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 1983 | `0xcc70e3` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 1984 | `0xcc70e3` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 1985 | `0xcc70e3` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 1986 | `0xcc70e3` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 1987 | `0xcc70e3` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 1988 | `0xcc70e3` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 1989 | `0xcc70e3` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 1990 | `0xcc70e3` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 1991 | `0xcc70e3` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 1992 | `0xcc70e3` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 1993 | `0xcc70e3` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 1994 | `0xcc70e3` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 1995 | `0xcc70e3` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 1996 | `0xcc70e3` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 1997 | `0xcc70e3` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 1998 | `0xcc70e3` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 1999 | `0xcc70e3` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 2000 | `0xcc70e3` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 2001 | `0xcc70e3` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 2002 | `0xcc70e3` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 2003 | `0xcc70e3` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 2004 | `0xcc70e3` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 2005 | `0xcc70e3` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 2006 | `0xcc70e3` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 2007 | `0xcc70e3` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 2008 | `0xcc70e3` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 2009 | `0xcc70e3` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 2010 | `0xcc70e3` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 2011 | `0xcc70e3` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 2012 | `0xcc70e3` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 2013 | `0xcc70e3` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 2014 | `0xcc70e3` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 2015 | `0xcc70e3` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 2016 | `0xcc70e3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 2017 | `0xcc70e3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3035, 4)` | Indirect effect: value implicitly modified thro... |
| 2018 | `0xcc70e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3035, 4)` | Indirect effect: value implicitly modified thro... |
| 2019 | `0xcc70e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3035, 4)` | Indirect effect: value implicitly modified thro... |
| 2020 | `0xcc70e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3035, 4)` | Indirect effect: value implicitly modified thro... |
| 2021 | `0xcc70e3` | **INT_ADD** | `(unique, 0x10000cc5, 4)` | `(unique, 0x10000cc1, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 2022 | `0xcc70e3` | **INT_ADD** | `(unique, 0x10000ccd, 4)` | `(unique, 0x10000cc9, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 2023 | `0xcc70e3` | **CAST** | `(unique, 0x10000cc1, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 2024 | `0xcc70e3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000cc5, 4)` | Type cast without changing bit representation |
| 2025 | `0xcc70e3` | **CAST** | `(unique, 0x10000cc9, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 2026 | `0xcc70e3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000ccd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2027 | `0xcc70f5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0xcc70fa, 4)` | Store value to memory address |
| 2028 | `0xcc70f5` | **CALL** | `` | `(ram, 0x171cc997, 8)` | Direct function call |
| 2029 | `0xcc70f5` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2030 | `0xcc70f5` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2031 | `0xcc70f5` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2032 | `0xcc70f5` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2033 | `0xcc70f5` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2034 | `0xcc70f5` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2035 | `0xcc70f5` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2036 | `0xcc70f5` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2037 | `0xcc70f5` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2038 | `0xcc70f5` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2039 | `0xcc70f5` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2040 | `0xcc70f5` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2041 | `0xcc70f5` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2042 | `0xcc70f5` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2043 | `0xcc70f5` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2044 | `0xcc70f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2045 | `0xcc70f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x304e, 4)` | Indirect effect: value implicitly modified thro... |
| 2046 | `0xcc70f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2047 | `0xcc70f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x304e, 4)` | Indirect effect: value implicitly modified thro... |
| 2048 | `0xcc70f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2049 | `0xcc70f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x304e, 4)` | Indirect effect: value implicitly modified thro... |
| 2050 | `0xcc70f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2051 | `0xcc70f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x304e, 4)` | Indirect effect: value implicitly modified thro... |
| 2052 | `0xcc70f5` | **INT_ADD** | `(unique, 0x10000cdd, 4)` | `(unique, 0x10000cd9, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 2053 | `0xcc70f5` | **INT_ADD** | `(unique, 0x10000ce5, 4)` | `(unique, 0x10000ce1, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 2054 | `0xcc70f5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2055 | `0xcc70f5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2056 | `0xcc70f5` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x304f, 4)` | Indirect effect: value implicitly modified thro... |
| 2057 | `0xcc70f5` | **CAST** | `(unique, 0x10000cd9, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 2058 | `0xcc70f5` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000cdd, 4)` | Type cast without changing bit representation |
| 2059 | `0xcc70f5` | **CAST** | `(unique, 0x10000ce1, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 2060 | `0xcc70f5` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000ce5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2061 | `0xcc70f6` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 2062 | `0xcc70f6` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 2063 | `0xcc70f6` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2064 | `0xcc70f6` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 2065 | `0xcc70f6` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2066 | `0xcc70f6` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 2067 | `0xcc70f6` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2068 | `0xcc70f6` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 2069 | `0xcc70f6` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2070 | `0xcc70f6` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 2071 | `0xcc70f6` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2072 | `0xcc70f6` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 2073 | `0xcc70f6` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2074 | `0xcc70f6` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 2075 | `0xcc70f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2076 | `0xcc70f6` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 2077 | `0xcc70f6` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2078 | `0xcc70f6` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x280, 4), (const, 0x4, 4)` | Bitwise AND |
| 2079 | `0xcc70f6` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2080 | `0xcc70f6` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 2081 | `0xcc70f6` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2082 | `0xcc70f6` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 2083 | `0xcc70f6` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2084 | `0xcc70f6` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 2085 | `0xcc70f6` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2086 | `0xcc70f6` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2087 | `0xcc70f6` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2088 | `0xcc70f7` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 2089 | `0xcc70f8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x87300, 4)` | Store value to memory address |
| 2090 | `0xcc70f8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3235, 4)` | Indirect effect: value implicitly modified thro... |
| 2091 | `0xcc70f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3235, 4)` | Indirect effect: value implicitly modified thro... |
| 2092 | `0xcc70f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3235, 4)` | Indirect effect: value implicitly modified thro... |
| 2093 | `0xcc70f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3235, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2094 | `0xcc70f9` | **INT_ADD** | `(unique, 0x10000cd5, 4)` | `(unique, 0x10000cd1, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 2095 | `0xcc70f9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x104, 2)` | Store value to memory address |
| 2096 | `0xcc70f9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3237, 4)` | Indirect effect: value implicitly modified thro... |
| 2097 | `0xcc70f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3237, 4)` | Indirect effect: value implicitly modified thro... |
| 2098 | `0xcc70f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3237, 4)` | Indirect effect: value implicitly modified thro... |
| 2099 | `0xcc70f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3237, 4)` | Indirect effect: value implicitly modified thro... |
| 2100 | `0xcc70f9` | **CAST** | `(unique, 0x10000cd1, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 2101 | `0xcc70f9` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000cd5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2102 | `0xcc70fa` | **PTRADD** | `(unique, 0x10000ce9, 4)` | `(register, 0x10, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2103 | `0xcc70fa` | **COPY** | `(unique, 0x100009f7, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 2104 | `0xcc70fa` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000ce9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2105 | `0xcc70fb` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 2106 | `0xcc70fb` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 2107 | `0xcc70fb` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 2108 | `0xcc70fb` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 2109 | `0xcc70fb` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 2110 | `0xcc70fb` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 2111 | `0xcc70fb` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 2112 | `0xcc70fb` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 2113 | `0xcc70fb` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 2114 | `0xcc70fb` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 2115 | `0xcc70fb` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 2116 | `0xcc70fb` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 2117 | `0xcc70fb` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 2118 | `0xcc70fb` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 2119 | `0xcc70fb` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 2120 | `0xcc70fb` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 2121 | `0xcc70fb` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 2122 | `0xcc70fb` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 2123 | `0xcc70fb` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 2124 | `0xcc70fb` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 2125 | `0xcc70fb` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 2126 | `0xcc70fb` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 2127 | `0xcc70fb` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 2128 | `0xcc70fb` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 2129 | `0xcc70fb` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 2130 | `0xcc70fb` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 2131 | `0xcc70fb` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 2132 | `0xcc70fb` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 2133 | `0xcc70fb` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 2134 | `0xcc70fb` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 2135 | `0xcc70fb` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |

---

[Next part →](pcode_4.md)