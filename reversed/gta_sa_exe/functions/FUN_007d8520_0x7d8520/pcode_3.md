_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| 1293 | `0x7d9122` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1294 | `0x7d9129` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1295 | `0x7d912c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1296 | `0x7d912e` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000389, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1297 | `0x7d912e` | **INT_RIGHT** | `(unique, 0x10000389, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1298 | `0x7d9131` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x4, 1)` | Store value to memory address |
| 1299 | `0x7d9131` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1300 | `0x7d9137` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1301 | `0x7d913a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1302 | `0x7d913d` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(unique, 0x10000553, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1303 | `0x7d913d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1304 | `0x7d913d` | **CAST** | `(unique, 0x10000553, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1305 | `0x7d913d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1306 | `0x7d9142` | **CBRANCH** | `` | `(ram, 0x7d9079, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1307 | `0x7d9151` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1308 | `0x7d9153` | **CBRANCH** | `` | `(ram, 0x7d93b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1309 | `0x7d915d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1310 | `0x7d915f` | **CBRANCH** | `` | `(ram, 0x7d93b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1311 | `0x7d9169` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1312 | `0x7d916b` | **CBRANCH** | `` | `(ram, 0x7d93b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1313 | `0x7d9175` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1314 | `0x7d9177` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1315 | `0x7d918d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1316 | `0x7d9190` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1317 | `0x7d9190` | **COPY** | `(unique, 0x100003df, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1318 | `0x7d9191` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1319 | `0x7d9191` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1320 | `0x7d9191` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1321 | `0x7d9191` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1322 | `0x7d9191` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1323 | `0x7d9191` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x100003df, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1324 | `0x7d9196` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1325 | `0x7d9196` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1326 | `0x7d9196` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1327 | `0x7d919b` | **INT_MULT** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 1328 | `0x7d919e` | **INT_ADD** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x4, 2)` | Integer addition |
| | | | | | |
| 1329 | `0x7d91a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1330 | `0x7d91a5` | **CBRANCH** | `` | `(ram, 0x7d920a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1331 | `0x7d91ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 1332 | `0x7d91ba` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x30, 1), (const, 0x1f, 1)` | Bitwise AND |
| 1333 | `0x7d91ba` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x1000027d, 1)` | Zero-extend integer to a larger bit-width |
| 1334 | `0x7d91ba` | **INT_RIGHT** | `(unique, 0x1000027d, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1335 | `0x7d91be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1336 | `0x7d91be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1337 | `0x7d91be` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1338 | `0x7d91c1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 1339 | `0x7d91c1` | **INT_ADD** | `(unique, 0x10000513, 4)` | `(stack, 0x24, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1340 | `0x7d91c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1341 | `0x7d91c1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1342 | `0x7d91c4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 1343 | `0x7d91c4` | **INT_ADD** | `(unique, 0x10000517, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1344 | `0x7d91c4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1345 | `0x7d91c4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1346 | `0x7d91ca` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x1000038d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1347 | `0x7d91ca` | **INT_RIGHT** | `(unique, 0x1000038d, 2)` | `(unique, 0x1000051b, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1348 | `0x7d91ca` | **CAST** | `(unique, 0x1000051b, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1349 | `0x7d91cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1350 | `0x7d91cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 1351 | `0x7d91cc` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1352 | `0x7d91d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1353 | `0x7d91d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x5, 1)` | Store value to memory address |
| | | | | | |
| 1354 | `0x7d91d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1355 | `0x7d91d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1356 | `0x7d91db` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x30, 1), (const, 0x1f, 1)` | Bitwise AND |
| 1357 | `0x7d91db` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x1000027e, 1)` | Zero-extend integer to a larger bit-width |
| 1358 | `0x7d91db` | **INT_RIGHT** | `(unique, 0x1000027e, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1359 | `0x7d91df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1360 | `0x7d91df` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1361 | `0x7d91df` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1362 | `0x7d91e2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 1363 | `0x7d91e2` | **INT_ADD** | `(unique, 0x1000051d, 4)` | `(stack, 0x24, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1364 | `0x7d91e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1365 | `0x7d91e2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1366 | `0x7d91e5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 1367 | `0x7d91e5` | **INT_ADD** | `(unique, 0x10000521, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1368 | `0x7d91e5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1369 | `0x7d91e5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000521, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1370 | `0x7d91eb` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x1000038f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1371 | `0x7d91eb` | **INT_RIGHT** | `(unique, 0x1000038f, 2)` | `(unique, 0x10000525, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1372 | `0x7d91eb` | **CAST** | `(unique, 0x10000525, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1373 | `0x7d91ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1374 | `0x7d91ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 1375 | `0x7d91ed` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1376 | `0x7d91f2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (register, 0x5, 1)` | Store value to memory address |
| | | | | | |
| 1377 | `0x7d91f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1378 | `0x7d91f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1379 | `0x7d91fb` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x30, 1), (const, 0x1f, 1)` | Bitwise AND |
| 1380 | `0x7d91fb` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x1000027f, 1)` | Zero-extend integer to a larger bit-width |
| 1381 | `0x7d91fb` | **INT_RIGHT** | `(unique, 0x1000027f, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1382 | `0x7d91ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1383 | `0x7d91ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1384 | `0x7d91ff` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1385 | `0x7d9202` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 1386 | `0x7d9202` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(stack, 0x24, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1387 | `0x7d9202` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1388 | `0x7d9202` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1389 | `0x7d9205` | **BRANCH** | `` | `(ram, 0x7d938d, 1)` | Unconditional jump to target address |
| | | | | | |
| 1390 | `0x7d920a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1391 | `0x7d920d` | **CBRANCH** | `` | `(ram, 0x7d9237, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1392 | `0x7d920f` | **INT_ADD** | `(unique, 0x100004fb, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer addition |
| 1393 | `0x7d920f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1394 | `0x7d920f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1395 | `0x7d9212` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1396 | `0x7d9212` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1397 | `0x7d9215` | **INT_ADD** | `(unique, 0x100004ff, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer addition |
| 1398 | `0x7d9215` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1399 | `0x7d9215` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1400 | `0x7d9218` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1401 | `0x7d9218` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1402 | `0x7d921b` | **INT_ADD** | `(unique, 0x10000503, 4)` | `(stack, 0x10, 4), (const, 0x5, 4)` | Integer addition |
| 1403 | `0x7d921b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1404 | `0x7d921b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000503, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1405 | `0x7d921e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1406 | `0x7d9220` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 1407 | `0x7d9220` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1408 | `0x7d9220` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1409 | `0x7d9223` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1410 | `0x7d9223` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1411 | `0x7d9226` | **INT_ADD** | `(unique, 0x1000050b, 4)` | `(stack, 0x10, 4), (const, 0x7, 4)` | Integer addition |
| 1412 | `0x7d9226` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1413 | `0x7d9226` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1414 | `0x7d9229` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1415 | `0x7d9229` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1416 | `0x7d922c` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(stack, 0x10, 4), (const, 0x6, 4)` | Integer addition |
| 1417 | `0x7d922c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1418 | `0x7d922c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1419 | `0x7d922f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1420 | `0x7d922f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1421 | `0x7d9232` | **BRANCH** | `` | `(ram, 0x7d939f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1422 | `0x7d9237` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(register, 0x1c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1423 | `0x7d9242` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0xffff, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 1424 | `0x7d9256` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 1425 | `0x7d925a` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x30, 1), (const, 0x1f, 1)` | Bitwise AND |
| 1426 | `0x7d925a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000280, 1)` | Zero-extend integer to a larger bit-width |
| 1427 | `0x7d925a` | **INT_RIGHT** | `(unique, 0x10000280, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1428 | `0x7d925e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1429 | `0x7d925e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1430 | `0x7d925e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1431 | `0x7d9261` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1432 | `0x7d9261` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(stack, 0x2c, 4), (unique, 0x7700, 4)` | Integer addition |
| 1433 | `0x7d9261` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 1434 | `0x7d9261` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1435 | `0x7d9267` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 1436 | `0x7d9267` | **INT_ADD** | `(unique, 0x100004c3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1437 | `0x7d9267` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1438 | `0x7d9267` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1439 | `0x7d9267` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1440 | `0x7d9271` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1441 | `0x7d9274` | **INT_ADD** | `(unique, 0x100004c7, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer addition |
| 1442 | `0x7d9274` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1443 | `0x7d9274` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1444 | `0x7d9274` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1445 | `0x7d9278` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 1446 | `0x7d927d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x8000, 4)` | Integer addition |
| 1447 | `0x7d927d` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 1448 | `0x7d9286` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1449 | `0x7d9289` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x7d00, 4)` | Integer addition |
| | | | | | |
| 1450 | `0x7d928f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1451 | `0x7d92a3` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 1452 | `0x7d92a9` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x30, 1), (const, 0x1f, 1)` | Bitwise AND |
| 1453 | `0x7d92a9` | **INT_RIGHT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1454 | `0x7d92af` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1455 | `0x7d92b2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 1456 | `0x7d92b2` | **INT_ADD** | `(unique, 0x100004cb, 4)` | `(stack, 0x28, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1457 | `0x7d92b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1458 | `0x7d92b2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1459 | `0x7d92b9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 1460 | `0x7d92b9` | **INT_ADD** | `(unique, 0x100004cf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1461 | `0x7d92b9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1462 | `0x7d92b9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1463 | `0x7d92bf` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000391, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1464 | `0x7d92bf` | **INT_RIGHT** | `(unique, 0x10000391, 2)` | `(unique, 0x100004d3, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1465 | `0x7d92bf` | **CAST** | `(unique, 0x100004d3, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1466 | `0x7d92c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1467 | `0x7d92c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 1468 | `0x7d92c1` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1469 | `0x7d92c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1470 | `0x7d92c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 1471 | `0x7d92c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1472 | `0x7d92c9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1473 | `0x7d92ce` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x30, 1), (const, 0x1f, 1)` | Bitwise AND |
| 1474 | `0x7d92ce` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000281, 1)` | Zero-extend integer to a larger bit-width |
| 1475 | `0x7d92ce` | **INT_RIGHT** | `(unique, 0x10000281, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1476 | `0x7d92d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1477 | `0x7d92d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1478 | `0x7d92d2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1479 | `0x7d92d5` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1480 | `0x7d92d5` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(stack, 0x2c, 4), (unique, 0x7700, 4)` | Integer addition |
| 1481 | `0x7d92d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 1482 | `0x7d92d5` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1483 | `0x7d92db` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 1484 | `0x7d92db` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1485 | `0x7d92db` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1486 | `0x7d92db` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1487 | `0x7d92db` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1488 | `0x7d92e5` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1489 | `0x7d92e8` | **INT_ADD** | `(unique, 0x100004dd, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 1490 | `0x7d92e8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1491 | `0x7d92e8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1492 | `0x7d92e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1493 | `0x7d92ec` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 1494 | `0x7d92f1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x8000, 4)` | Integer addition |
| 1495 | `0x7d92f1` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 1496 | `0x7d92fa` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1497 | `0x7d92fd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x7d00, 4)` | Integer addition |
| | | | | | |
| 1498 | `0x7d92ff` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1499 | `0x7d9309` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 1500 | `0x7d9315` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x30, 1), (const, 0x1f, 1)` | Bitwise AND |
| 1501 | `0x7d9315` | **INT_RIGHT** | `(register, 0x14, 4)` | `(register, 0x4, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1502 | `0x7d9317` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1503 | `0x7d9320` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 1504 | `0x7d9320` | **INT_ADD** | `(unique, 0x100004e1, 4)` | `(stack, 0x28, 4), (unique, 0x7700, 4)` | Integer addition |
| 1505 | `0x7d9320` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 1506 | `0x7d9320` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1507 | `0x7d9324` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 1508 | `0x7d9324` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1509 | `0x7d9324` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1510 | `0x7d9324` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1511 | `0x7d932a` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000393, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1512 | `0x7d932a` | **INT_RIGHT** | `(unique, 0x10000393, 2)` | `(unique, 0x100004e9, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1513 | `0x7d932a` | **CAST** | `(unique, 0x100004e9, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1514 | `0x7d932c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1515 | `0x7d932c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 1516 | `0x7d932c` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1517 | `0x7d9331` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (register, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 1518 | `0x7d9333` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1519 | `0x7d9333` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1520 | `0x7d933c` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x30, 1), (const, 0x1f, 1)` | Bitwise AND |
| 1521 | `0x7d933c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000282, 1)` | Zero-extend integer to a larger bit-width |
| 1522 | `0x7d933c` | **INT_RIGHT** | `(unique, 0x10000282, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1523 | `0x7d9340` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1524 | `0x7d9340` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1525 | `0x7d9340` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1526 | `0x7d9343` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 1527 | `0x7d9343` | **INT_ADD** | `(unique, 0x100004eb, 4)` | `(stack, 0x2c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1528 | `0x7d9343` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1529 | `0x7d9343` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1530 | `0x7d9348` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 1531 | `0x7d9348` | **INT_ADD** | `(unique, 0x100004ef, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1532 | `0x7d9348` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1533 | `0x7d9348` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1534 | `0x7d9348` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1535 | `0x7d9352` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 1536 | `0x7d9355` | **INT_ADD** | `(unique, 0x100004f3, 4)` | `(stack, 0x10, 4), (const, 0x6, 4)` | Integer addition |
| 1537 | `0x7d9355` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1538 | `0x7d9355` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1539 | `0x7d9355` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1540 | `0x7d9359` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 1541 | `0x7d935e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0xc, 4), (const, 0x8000, 4)` | Integer addition |
| 1542 | `0x7d935e` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1543 | `0x7d9367` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1544 | `0x7d936a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x7d00, 4)` | Integer addition |
| | | | | | |
| 1545 | `0x7d9370` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1546 | `0x7d937a` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 1547 | `0x7d9380` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x30, 1), (const, 0x1f, 1)` | Bitwise AND |
| 1548 | `0x7d9380` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1549 | `0x7d9382` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1550 | `0x7d9385` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 1551 | `0x7d9385` | **INT_ADD** | `(unique, 0x100004f7, 4)` | `(stack, 0x28, 4), (unique, 0x7700, 4)` | Integer addition |
| 1552 | `0x7d9385` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 1553 | `0x7d9385` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100004f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1554 | `0x7d938d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 1555 | `0x7d938d` | **INT_ADD** | `(unique, 0x1000052b, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 1556 | `0x7d938d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1557 | `0x7d938d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1558 | `0x7d938d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1559 | `0x7d938d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1560 | `0x7d9393` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000395, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1561 | `0x7d9393` | **INT_RIGHT** | `(unique, 0x10000395, 2)` | `(unique, 0x1000052f, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1562 | `0x7d9393` | **CAST** | `(unique, 0x1000052f, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1563 | `0x7d9395` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1564 | `0x7d9395` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 1565 | `0x7d9395` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1566 | `0x7d939c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1567 | `0x7d939c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 1568 | `0x7d93a3` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1569 | `0x7d93a6` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1570 | `0x7d93a9` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1571 | `0x7d93a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1572 | `0x7d93ae` | **CBRANCH** | `` | `(ram, 0x7d9191, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1573 | `0x7d93bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1574 | `0x7d93bf` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1575 | `0x7d93d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1576 | `0x7d93d6` | **PTRADD** | `(register, 0x14, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1577 | `0x7d93d6` | **COPY** | `(unique, 0x100003cf, 4)` | `(unique, 0x10000467, 4)` | Direct copy/assignment of a value |
| 1578 | `0x7d93d6` | **CAST** | `(unique, 0x10000467, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1579 | `0x7d93d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1580 | `0x7d93d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1581 | `0x7d93d9` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1582 | `0x7d93d9` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1583 | `0x7d93d9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1584 | `0x7d93d9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100003cf, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1585 | `0x7d93de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 1586 | `0x7d93de` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1587 | `0x7d93e3` | **INT_MULT** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 1588 | `0x7d93e6` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x8, 2)` | Integer addition |
| | | | | | |
| 1589 | `0x7d93e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1590 | `0x7d93ed` | **CBRANCH** | `` | `(ram, 0x7d9406, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1591 | `0x7d93ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffff9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1592 | `0x7d93f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1593 | `0x7d93f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004a7, 4)` | Load value from memory address |
| 1594 | `0x7d93f5` | **CAST** | `(unique, 0x100004a7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1595 | `0x7d93f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004ab, 4), (unique, 0x17...` | Store value to memory address |
| 1596 | `0x7d93f7` | **CAST** | `(unique, 0x100004ab, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1597 | `0x7d93f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1598 | `0x7d93f9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100004af, 4)` | Load value from memory address |
| 1599 | `0x7d93f9` | **CAST** | `(unique, 0x100004af, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1600 | `0x7d93fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1601 | `0x7d93fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100004b3, 4), (unique, 0x17...` | Store value to memory address |
| 1602 | `0x7d93fd` | **CAST** | `(unique, 0x100004b3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1603 | `0x7d9401` | **BRANCH** | `` | `(ram, 0x7d9512, 1)` | Unconditional jump to target address |
| | | | | | |
| 1604 | `0x7d9406` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1605 | `0x7d9409` | **CBRANCH** | `` | `(ram, 0x7d9433, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1606 | `0x7d940b` | **INT_ADD** | `(unique, 0x1000048f, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer addition |
| 1607 | `0x7d940b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1608 | `0x7d940b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1609 | `0x7d940e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1610 | `0x7d940e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1611 | `0x7d9411` | **INT_ADD** | `(unique, 0x10000493, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer addition |
| 1612 | `0x7d9411` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1613 | `0x7d9411` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000493, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1614 | `0x7d9414` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1615 | `0x7d9414` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1616 | `0x7d9417` | **INT_ADD** | `(unique, 0x10000497, 4)` | `(stack, 0x10, 4), (const, 0x5, 4)` | Integer addition |
| 1617 | `0x7d9417` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1618 | `0x7d9417` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000497, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1619 | `0x7d941a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1620 | `0x7d941c` | **INT_ADD** | `(unique, 0x1000049b, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 1621 | `0x7d941c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1622 | `0x7d941c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1623 | `0x7d941f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1624 | `0x7d941f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1625 | `0x7d9422` | **INT_ADD** | `(unique, 0x1000049f, 4)` | `(stack, 0x10, 4), (const, 0x7, 4)` | Integer addition |
| 1626 | `0x7d9422` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1627 | `0x7d9422` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1628 | `0x7d9425` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1629 | `0x7d9425` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1630 | `0x7d9428` | **INT_ADD** | `(unique, 0x100004a3, 4)` | `(stack, 0x10, 4), (const, 0x6, 4)` | Integer addition |
| 1631 | `0x7d9428` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1632 | `0x7d9428` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1633 | `0x7d942b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1634 | `0x7d942b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1635 | `0x7d942e` | **BRANCH** | `` | `(ram, 0x7d9512, 1)` | Unconditional jump to target address |
| | | | | | |
| 1636 | `0x7d9433` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1637 | `0x7d9433` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1638 | `0x7d9433` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1639 | `0x7d9438` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1640 | `0x7d9438` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1641 | `0x7d9438` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1642 | `0x7d943d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1643 | `0x7d943d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1644 | `0x7d943d` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1645 | `0x7d9442` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 1646 | `0x7d9445` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 1647 | `0x7d9447` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1648 | `0x7d944d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1649 | `0x7d944d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1650 | `0x7d944d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1651 | `0x7d9452` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffff9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1652 | `0x7d9452` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1653 | `0x7d9452` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1654 | `0x7d9457` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 1655 | `0x7d945a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 1656 | `0x7d9461` | **INT_SUB** | `(register, 0x8, 4)` | `(const, 0xffff, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 1657 | `0x7d946b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1658 | `0x7d9470` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1659 | `0x7d9470` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1660 | `0x7d9470` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1661 | `0x7d9475` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 1662 | `0x7d9478` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 1663 | `0x7d947e` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1664 | `0x7d9484` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1665 | `0x7d948a` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1666 | `0x7d948f` | **INT_ADD** | `(unique, 0x1000046b, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer addition |
| 1667 | `0x7d948f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1668 | `0x7d948f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1669 | `0x7d948f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1670 | `0x7d9497` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 1671 | `0x7d949a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0xc, 4), (const, 0x8000, 4)` | Integer addition |
| 1672 | `0x7d949a` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 1673 | `0x7d94a3` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1674 | `0x7d94a6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x7d00, 4)` | Integer addition |
| | | | | | |
| 1675 | `0x7d94ad` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x10000397, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1676 | `0x7d94ad` | **INT_RIGHT** | `(unique, 0x10000397, 4)` | `(unique, 0x1000046f, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1677 | `0x7d94ad` | **CAST** | `(unique, 0x1000046f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1678 | `0x7d94af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1679 | `0x7d94af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 1680 | `0x7d94af` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000039b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1681 | `0x7d94af` | **INT_RIGHT** | `(unique, 0x1000039b, 4)` | `(unique, 0x10000473, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1682 | `0x7d94af` | **CAST** | `(unique, 0x10000473, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1683 | `0x7d94b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1684 | `0x7d94b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x5, 1)` | Store value to memory address |
| | | | | | |
| 1685 | `0x7d94bb` | **INT_ADD** | `(unique, 0x10000477, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 1686 | `0x7d94bb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1687 | `0x7d94bb` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1688 | `0x7d94bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1689 | `0x7d94c3` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 1690 | `0x7d94c6` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1691 | `0x7d94c9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x8000, 4)` | Integer addition |
| 1692 | `0x7d94c9` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1693 | `0x7d94d0` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 1694 | `0x7d94d5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1695 | `0x7d94d8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x7d00, 4)` | Integer addition |
| | | | | | |
| 1696 | `0x7d94df` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x1000039f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1697 | `0x7d94df` | **INT_RIGHT** | `(unique, 0x1000039f, 4)` | `(unique, 0x1000047b, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1698 | `0x7d94df` | **CAST** | `(unique, 0x1000047b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1699 | `0x7d94e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1700 | `0x7d94e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 1701 | `0x7d94e1` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100003a3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1702 | `0x7d94e1` | **INT_RIGHT** | `(unique, 0x100003a3, 4)` | `(unique, 0x1000047f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1703 | `0x7d94e1` | **CAST** | `(unique, 0x1000047f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1704 | `0x7d94e4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x5, 1)` | Store value to memory address |
| | | | | | |
| 1705 | `0x7d94ec` | **INT_ADD** | `(unique, 0x10000483, 4)` | `(stack, 0x10, 4), (const, 0x6, 4)` | Integer addition |
| 1706 | `0x7d94ec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1707 | `0x7d94ec` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1708 | `0x7d94ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000483, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1709 | `0x7d94f0` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 1710 | `0x7d94f3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x8000, 4)` | Integer addition |
| 1711 | `0x7d94f3` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 1712 | `0x7d94fc` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1713 | `0x7d94ff` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x7d00, 4)` | Integer addition |
| | | | | | |
| 1714 | `0x7d9506` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1715 | `0x7d9506` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 1716 | `0x7d9506` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100003a7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1717 | `0x7d9506` | **INT_RIGHT** | `(unique, 0x100003a7, 4)` | `(unique, 0x10000487, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1718 | `0x7d9506` | **CAST** | `(unique, 0x10000487, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1719 | `0x7d9509` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x100003ab, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1720 | `0x7d9509` | **INT_RIGHT** | `(unique, 0x100003ab, 4)` | `(unique, 0x1000048b, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1721 | `0x7d9509` | **CAST** | `(unique, 0x1000048b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1722 | `0x7d950f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1723 | `0x7d950f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 1724 | `0x7d9516` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1725 | `0x7d9519` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1726 | `0x7d951c` | **INT_ADD** | `(unique, 0x100004bb, 4)` | `(unique, 0x100004b7, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1727 | `0x7d951c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1728 | `0x7d951c` | **CAST** | `(unique, 0x100004b7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1729 | `0x7d951c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1730 | `0x7d9521` | **CBRANCH** | `` | `(ram, 0x7d93d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1731 | `0x7d952d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000076d, 4)` | Load value from memory address |
| 1732 | `0x7d952d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1733 | `0x7d952d` | **CAST** | `(unique, 0x1000076d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1734 | `0x7d9530` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 1735 | `0x7d9530` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1736 | `0x7d9532` | **CBRANCH** | `` | `(ram, 0x7d955e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1737 | `0x7d9534` | **INT_ADD** | `(unique, 0x10000775, 4)` | `(unique, 0x10000771, 4), (const, 0xa, 4)` | Integer addition |
| 1738 | `0x7d9534` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1739 | `0x7d9534` | **CAST** | `(unique, 0x10000771, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 1740 | `0x7d9534` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000775, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1741 | `0x7d9537` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 1742 | `0x7d9539` | **INT_ADD** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 1743 | `0x7d953b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000779, 4), (register, 0x...` | Store value to memory address |
| 1744 | `0x7d953b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1745 | `0x7d953b` | **CAST** | `(unique, 0x10000779, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1746 | `0x7d953e` | **INT_ADD** | `(unique, 0x10000781, 4)` | `(unique, 0x1000077d, 4), (const, 0x9, 4)` | Integer addition |
| 1747 | `0x7d953e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1748 | `0x7d953e` | **CAST** | `(unique, 0x1000077d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 1749 | `0x7d953e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000781, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1750 | `0x7d9543` | **INT_MULT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1)` | Integer multiplication |
| | | | | | |
| 1751 | `0x7d9545` | **INT_ADD** | `(unique, 0x10000789, 4)` | `(unique, 0x10000785, 4), (const, 0xb, 4)` | Integer addition |
| 1752 | `0x7d9545` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 1753 | `0x7d9545` | **CAST** | `(unique, 0x10000785, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 1754 | `0x7d9545` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000789, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1755 | `0x7d9548` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1756 | `0x7d954d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 1757 | `0x7d9552` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 1758 | `0x7d9555` | **INT_ADD** | `(unique, 0x10000791, 4)` | `(unique, 0x1000078d, 4), (const, 0xa, 4)` | Integer addition |
| 1759 | `0x7d9555` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 1760 | `0x7d9555` | **CAST** | `(unique, 0x1000078d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 1761 | `0x7d9555` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000791, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1762 | `0x7d9558` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1763 | `0x7d955b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 1764 | `0x7d955b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1765 | `0x7d9561` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **STORE** | Store value to memory address |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |