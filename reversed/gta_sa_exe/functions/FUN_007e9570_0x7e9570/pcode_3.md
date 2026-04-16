_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| | | | | | |
| 1400 | `0x7ea080` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x7ea080` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x7ea080` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x7ea080` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1404 | `0x7ea080` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1405 | `0x7ea080` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1406 | `0x7ea080` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x7ea080` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x7ea080` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x7ea080` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1410 | `0x7ea084` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1411 | `0x7ea084` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1412 | `0x7ea084` | **CAST** | `(unique, 0x10000a13, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1413 | `0x7ea08a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7eb120, 8), (unique, 0x100007e7, 4), (stack, 0x8,...` | Direct function call |
| 1414 | `0x7ea08a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x7ea08a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x7ea08a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x7ea08a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 1418 | `0x7ea08a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1419 | `0x7ea08f` | **LOAD** | `(unique, 0x10000a17, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1420 | `0x7ea08f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1421 | `0x7ea08f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a17, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1422 | `0x7ea092` | **LOAD** | `(unique, 0x10000a1b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1423 | `0x7ea092` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1424 | `0x7ea092` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a1b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1425 | `0x7ea098` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1426 | `0x7ea09a` | **CBRANCH** | `` | `(ram, 0x7ea0d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1427 | `0x7ea0a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1428 | `0x7ea0a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1429 | `0x7ea0a0` | **CAST** | `(unique, 0x10000a33, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1430 | `0x7ea0a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1431 | `0x7ea0a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1432 | `0x7ea0aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1433 | `0x7ea0ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1434 | `0x7ea0ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1435 | `0x7ea0ac` | **CAST** | `(unique, 0x10000a37, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1436 | `0x7ea0b1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000a3b, 4)` | Store value to memory address |
| 1437 | `0x7ea0b1` | **CAST** | `(unique, 0x10000a3b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1438 | `0x7ea0b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1439 | `0x7ea0b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1440 | `0x7ea0b8` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x1c, 4), (unique, 0x1000076a, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1441 | `0x7ea0b8` | **INT_SUB** | `(unique, 0x1000076a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 1442 | `0x7ea0ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1443 | `0x7ea0ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1444 | `0x7ea0ba` | **CAST** | `(unique, 0x10000a3f, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1445 | `0x7ea0bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1446 | `0x7ea0bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1447 | `0x7ea0bd` | **CAST** | `(unique, 0x10000a43, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1448 | `0x7ea0c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1449 | `0x7ea0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1450 | `0x7ea0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1451 | `0x7ea0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1452 | `0x7ea0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1453 | `0x7ea0c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1454 | `0x7ea0c3` | **CALL** | `` | `(ram, 0x7eb120, 8), (unique, 0x100007e7, 4), (stack, 0x8,...` | Direct function call |
| 1455 | `0x7ea0c3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x7ea0c3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x7ea0c3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x7ea0c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x7ea0c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1460 | `0x7ea0d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 1461 | `0x7ea0d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007e7, 4), (const, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 1462 | `0x7ea0d9` | **BRANCH** | `` | `(ram, 0x7ea0e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1463 | `0x7ea0e7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 1464 | `0x7ea0e7` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1465 | `0x7ea0e7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1466 | `0x7ea0e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1467 | `0x7ea0e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1468 | `0x7ea0e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1469 | `0x7ea0e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1470 | `0x7ea0e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1471 | `0x7ea0e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1472 | `0x7ea0ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1473 | `0x7ea0ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1474 | `0x7ea0f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1475 | `0x7ea0f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1476 | `0x7ea0f2` | **CAST** | `(unique, 0x10000a1f, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1477 | `0x7ea0f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1478 | `0x7ea0f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1479 | `0x7ea0f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1480 | `0x7ea0f9` | **CAST** | `(unique, 0x10000a23, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1481 | `0x7ea0fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1482 | `0x7ea0fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1483 | `0x7ea103` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x1c, 4), (unique, 0x1000078a, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 1484 | `0x7ea103` | **INT_SUB** | `(unique, 0x1000078a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 1485 | `0x7ea106` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1486 | `0x7ea106` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1487 | `0x7ea106` | **CAST** | `(unique, 0x10000a27, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1488 | `0x7ea109` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000a2b, 4)` | Store value to memory address |
| 1489 | `0x7ea109` | **CAST** | `(unique, 0x10000a2b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1490 | `0x7ea10c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1491 | `0x7ea10c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1492 | `0x7ea10c` | **CAST** | `(unique, 0x10000a2f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1493 | `0x7ea10f` | **CALL** | `` | `(ram, 0x7eb120, 8), (unique, 0x100007e7, 4), (stack, 0x8,...` | Direct function call |
| 1494 | `0x7ea10f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1495 | `0x7ea10f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1496 | `0x7ea10f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1497 | `0x7ea10f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 1498 | `0x7ea10f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1499 | `0x7ea11e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 1500 | `0x7ea12b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1501 | `0x7ea12b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1502 | `0x7ea12e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 1503 | `0x7ea12e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1504 | `0x7ea12e` | **CAST** | `(unique, 0x100008ef, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1505 | `0x7ea131` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100008...` | Store value to memory address |
| 1506 | `0x7ea131` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1507 | `0x7ea131` | **CAST** | `(unique, 0x100008f3, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1508 | `0x7ea134` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1509 | `0x7ea136` | **BRANCH** | `` | `(ram, 0x7ea14f, 1)` | Unconditional jump to target address |
| | | | | | |
| 1510 | `0x7ea140` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 1511 | `0x7ea140` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1512 | `0x7ea143` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1513 | `0x7ea145` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 1514 | `0x7ea145` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1515 | `0x7ea145` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1516 | `0x7ea145` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1517 | `0x7ea149` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1518 | `0x7ea149` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1519 | `0x7ea149` | **CAST** | `(unique, 0x10000a4b, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1520 | `0x7ea14c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 1521 | `0x7ea14c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1522 | `0x7ea14c` | **CAST** | `(unique, 0x10000a4f, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1523 | `0x7ea14f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1524 | `0x7ea14f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1525 | `0x7ea153` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1526 | `0x7ea157` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000a53, 4)` | Store value to memory address |
| 1527 | `0x7ea157` | **CAST** | `(unique, 0x10000a53, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1528 | `0x7ea159` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000a57, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 1529 | `0x7ea159` | **COPY** | `(unique, 0x100008a3, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 1530 | `0x7ea159` | **CAST** | `(unique, 0x10000a57, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1531 | `0x7ea15b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1532 | `0x7ea15b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 1533 | `0x7ea15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x7ea15b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100008a3, 4), (unique, 0x100008c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 1535 | `0x7ea15b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1536 | `0x7ea15e` | **INT_ADD** | `(unique, 0x10000b43, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 1537 | `0x7ea15e` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000b43, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1538 | `0x7ea160` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 1539 | `0x7ea160` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xc, 4), (stack, ...` | SSA phi-node: merge values from multiple contro... |
| 1540 | `0x7ea160` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1541 | `0x7ea165` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 1542 | `0x7ea165` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1543 | `0x7ea165` | **CAST** | `(unique, 0x10000b47, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1544 | `0x7ea169` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000b...` | Store value to memory address |
| 1545 | `0x7ea169` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007e7, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 1546 | `0x7ea169` | **CAST** | `(unique, 0x10000b4b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1547 | `0x7ea16c` | **CALL** | `` | `(ram, 0x7eb120, 8), (unique, 0x100007e7, 4), (stack, 0x8,...` | Direct function call |
| 1548 | `0x7ea16c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 1549 | `0x7ea16c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 1550 | `0x7ea16c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 1551 | `0x7ea16c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 1552 | `0x7ea16c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1553 | `0x7ea17b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |