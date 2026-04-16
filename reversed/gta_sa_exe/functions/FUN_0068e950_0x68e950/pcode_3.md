_Part 3 of 3_ | [Previous part](pcode_2.md)

---

| | | | | | |
| 1390 | `0x68f52a` | **CBRANCH** | `` | `(ram, 0x68f534, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1391 | `0x68f52c` | **INT_ADD** | `(unique, 0x1000075c, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1392 | `0x68f52c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1393 | `0x68f52c` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 1394 | `0x68f52c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1395 | `0x68f52c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000075c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1396 | `0x68f532` | **CBRANCH** | `` | `(ram, 0x68f53c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1397 | `0x68f534` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 1398 | `0x68f534` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1), (ram, 0xb72994, 1...` | SSA phi-node: merge values from multiple contro... |
| 1399 | `0x68f534` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1400 | `0x68f534` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1401 | `0x68f534` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1402 | `0x68f534` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1403 | `0x68f534` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1404 | `0x68f53c` | **INT_ADD** | `(unique, 0x10000994, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1405 | `0x68f53c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1406 | `0x68f53c` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1), (ram, 0xb72994, 1...` | SSA phi-node: merge values from multiple contro... |
| 1407 | `0x68f53c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1408 | `0x68f53c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1409 | `0x68f53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1410 | `0x68f53c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1411 | `0x68f53c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1412 | `0x68f53c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1413 | `0x68f53c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000994, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1414 | `0x68f53f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1415 | `0x68f541` | **CBRANCH** | `` | `(ram, 0x68f691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1416 | `0x68f547` | **INT_ADD** | `(unique, 0x10000998, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1417 | `0x68f547` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1418 | `0x68f547` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000998, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1419 | `0x68f54d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003e5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1420 | `0x68f54d` | **INT_AND** | `(unique, 0x100003e5, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 1421 | `0x68f550` | **CBRANCH** | `` | `(ram, 0x68f691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1422 | `0x68f556` | **INT_ADD** | `(unique, 0x1000099c, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1423 | `0x68f556` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1424 | `0x68f556` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000099c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1425 | `0x68f55c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1426 | `0x68f55e` | **CBRANCH** | `` | `(ram, 0x68f691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1427 | `0x68f564` | **INT_ADD** | `(unique, 0x100009a0, 4)` | `(unique, 0x17200, 4), (const, 0x484, 4)` | Integer addition |
| 1428 | `0x68f564` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1429 | `0x68f564` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1430 | `0x68f56a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1431 | `0x68f56c` | **CBRANCH** | `` | `(ram, 0x68f691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1432 | `0x68f572` | **INT_ADD** | `(unique, 0x100009a4, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1433 | `0x68f572` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1434 | `0x68f572` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1435 | `0x68f575` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1436 | `0x68f577` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1437 | `0x68f57a` | **CBRANCH** | `` | `(ram, 0x68f57f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1438 | `0x68f57c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1439 | `0x68f57f` | **INT_ADD** | `(unique, 0x100009a8, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1440 | `0x68f57f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1441 | `0x68f57f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 1442 | `0x68f57f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1443 | `0x68f585` | **INT_ADD** | `(unique, 0x100009ac, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 1444 | `0x68f585` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1445 | `0x68f585` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1446 | `0x68f588` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1447 | `0x68f58a` | **CBRANCH** | `` | `(ram, 0x68f591, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1448 | `0x68f58c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 1449 | `0x68f58f` | **BRANCH** | `` | `(ram, 0x68f594, 1)` | Unconditional jump to target address |
| | | | | | |
| 1450 | `0x68f591` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1451 | `0x68f594` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1452 | `0x68f596` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1453 | `0x68f59b` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 1454 | `0x68f59b` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 1455 | `0x68f59b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 1456 | `0x68f59b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 1457 | `0x68f59b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 1458 | `0x68f59b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 1459 | `0x68f59b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1460 | `0x68f5bb` | **CALL** | `(unique, 0x100009b0, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 1461 | `0x68f5bb` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 1462 | `0x68f5bb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 1463 | `0x68f5bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 1464 | `0x68f5bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 1465 | `0x68f5bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 1466 | `0x68f5bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 1467 | `0x68f5bb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100009b0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1468 | `0x68f5c0` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42700000, 4)` | P-code operation |
| 1469 | `0x68f5c0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 1470 | `0x68f5cb` | **CBRANCH** | `` | `(ram, 0x68f691, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1471 | `0x68f5d1` | **INT_ADD** | `(unique, 0x100009ba, 4)` | `(unique, 0x17200, 4), (const, 0x488, 4)` | Integer addition |
| 1472 | `0x68f5d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1473 | `0x68f5d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1474 | `0x68f5d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1475 | `0x68f5d9` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1476 | `0x68f5e1` | **CBRANCH** | `` | `(ram, 0x68f691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1477 | `0x68f5e7` | **COPY** | `(register, 0xc, 4)` | `(const, 0x464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1478 | `0x68f5f0` | **INT_ADD** | `(unique, 0x100009be, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1479 | `0x68f5f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1480 | `0x68f5f0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 1481 | `0x68f5f0` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1)` | SSA phi-node: merge values from multiple contro... |
| 1482 | `0x68f5f0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1483 | `0x68f5f0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1484 | `0x68f5f0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1485 | `0x68f5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1486 | `0x68f5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1487 | `0x68f5f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1488 | `0x68f5f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1489 | `0x68f5f3` | **INT_ADD** | `(unique, 0x100009c2, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1490 | `0x68f5f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1491 | `0x68f5f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1492 | `0x68f5f9` | **INT_ADD** | `(unique, 0x100009c6, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 1493 | `0x68f5f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1494 | `0x68f5f9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1495 | `0x68f5fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1496 | `0x68f5fe` | **CBRANCH** | `` | `(ram, 0x68f66d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1497 | `0x68f600` | **INT_ADD** | `(unique, 0x100009ca, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1498 | `0x68f600` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1499 | `0x68f600` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1500 | `0x68f606` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003fd, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1501 | `0x68f606` | **INT_AND** | `(unique, 0x100003fd, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 1502 | `0x68f609` | **CBRANCH** | `` | `(ram, 0x68f66d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1503 | `0x68f616` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8), (const, 0x3fe, 4)` | Direct function call |
| 1504 | `0x68f616` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1505 | `0x68f616` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1506 | `0x68f616` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1507 | `0x68f616` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1508 | `0x68f616` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| 1509 | `0x68f616` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1510 | `0x68f61b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1511 | `0x68f61d` | **CBRANCH** | `` | `(ram, 0x68f66d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1512 | `0x68f621` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x44, 4)` | Direct function call |
| 1513 | `0x68f621` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1514 | `0x68f621` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1515 | `0x68f621` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1516 | `0x68f621` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1517 | `0x68f621` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 1518 | `0x68f621` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1519 | `0x68f62d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1520 | `0x68f62f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1521 | `0x68f637` | **CBRANCH** | `` | `(ram, 0x68f650, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1522 | `0x68f649` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6217d0, 8), (unique, 0x100006c8, 4), (const, 0x0,...` | Direct function call |
| 1523 | `0x68f649` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1524 | `0x68f649` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1525 | `0x68f649` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1526 | `0x68f649` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1527 | `0x68f649` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| 1528 | `0x68f649` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1529 | `0x68f64e` | **BRANCH** | `` | `(ram, 0x68f652, 1)` | Unconditional jump to target address |
| | | | | | |
| 1530 | `0x68f650` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1531 | `0x68f652` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1532 | `0x68f652` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1)` | SSA phi-node: merge values from multiple contro... |
| 1533 | `0x68f652` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1534 | `0x68f652` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1535 | `0x68f652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1536 | `0x68f652` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1537 | `0x68f660` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1538 | `0x68f668` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x3, 4), ...` | Direct function call |
| 1539 | `0x68f668` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1540 | `0x68f668` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1541 | `0x68f668` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1542 | `0x68f668` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1543 | `0x68f668` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 1544 | `0x68f668` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1545 | `0x68f66d` | **INT_ADD** | `(unique, 0x100009ce, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1546 | `0x68f66d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1547 | `0x68f66d` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1), (ram, 0xb72994, 1...` | SSA phi-node: merge values from multiple contro... |
| 1548 | `0x68f66d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1549 | `0x68f66d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1550 | `0x68f66d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1551 | `0x68f66d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1552 | `0x68f66d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1553 | `0x68f66d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1554 | `0x68f670` | **INT_ADD** | `(unique, 0x100009d2, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1555 | `0x68f670` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1556 | `0x68f670` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1557 | `0x68f67a` | **INT_ADD** | `(unique, 0x100009d6, 4)` | `(unique, 0x17200, 4), (const, 0x488, 4)` | Integer addition |
| 1558 | `0x68f67a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1559 | `0x68f67a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1560 | `0x68f67a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1561 | `0x68f681` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1562 | `0x68f682` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 1563 | `0x68f68b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x100009da, 4)` | Signed integer less-than (<) |
| 1564 | `0x68f68b` | **CBRANCH** | `` | `(ram, 0x68f5f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 1565 | `0x68f68b` | **CAST** | `(unique, 0x100009da, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1566 | `0x68f691` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1), (ram, 0xb72994, 1...` | SSA phi-node: merge values from multiple contro... |
| 1567 | `0x68f691` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1568 | `0x68f691` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1569 | `0x68f691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1570 | `0x68f691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1571 | `0x68f691` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1572 | `0x68f695` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1573 | `0x68f69b` | **CBRANCH** | `` | `(ram, 0x68f9b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1574 | `0x68f6a1` | **INT_ADD** | `(unique, 0x100009de, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1575 | `0x68f6a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1576 | `0x68f6a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1577 | `0x68f6a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1578 | `0x68f6ab` | **INT_ADD** | `(unique, 0x100009e2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 1579 | `0x68f6ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1580 | `0x68f6ab` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x100006c8, 4), (const, 0x...` | Indirect (virtual/computed) function call |
| 1581 | `0x68f6ab` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 1582 | `0x68f6ab` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 1583 | `0x68f6ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 1584 | `0x68f6ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 1585 | `0x68f6ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 1586 | `0x68f6ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified thro... |
| 1587 | `0x68f6ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1588 | `0x68f6ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1589 | `0x68f6b0` | **CBRANCH** | `` | `(ram, 0x68f9b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1590 | `0x68f6b6` | **INT_ADD** | `(unique, 0x100009e6, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1591 | `0x68f6b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1592 | `0x68f6b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1593 | `0x68f6bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1594 | `0x68f6bd` | **CBRANCH** | `` | `(ram, 0x68f6d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1595 | `0x68f6bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 1596 | `0x68f6c1` | **INT_ADD** | `(unique, 0x100009ea, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 1597 | `0x68f6c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1598 | `0x68f6c1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 1599 | `0x68f6c1` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1600 | `0x68f6c1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1601 | `0x68f6c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1602 | `0x68f6c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1603 | `0x68f6c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1604 | `0x68f6c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1605 | `0x68f6c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1606 | `0x68f6c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffffb8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1607 | `0x68f6c6` | **CBRANCH** | `` | `(ram, 0x68f6d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1608 | `0x68f6d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d4, 4)` | Integer inequality comparison (!=) |
| 1609 | `0x68f6d0` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1)` | SSA phi-node: merge values from multiple contro... |
| 1610 | `0x68f6d0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1611 | `0x68f6d0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 1612 | `0x68f6d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1613 | `0x68f6d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1614 | `0x68f6d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1615 | `0x68f6d6` | **INT_LESS** | `(unique, 0x19000, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d5, 4)` | Unsigned integer less-than (<) |
| 1616 | `0x68f6d6` | **CBRANCH** | `` | `(ram, 0x68f905, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1617 | `0x68f6dc` | **CBRANCH** | `` | `(ram, 0x68f7db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1618 | `0x68f6f8` | **BRANCHIND** | `` | `(stack, 0xffffffffffffffb8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1619 | `0x68f701` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 1620 | `0x68f701` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1621 | `0x68f701` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1622 | `0x68f701` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1623 | `0x68f701` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1624 | `0x68f701` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| 1625 | `0x68f701` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1626 | `0x68f70d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1627 | `0x68f70f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1628 | `0x68f717` | **CBRANCH** | `` | `(ram, 0x68f8c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1629 | `0x68f71d` | **INT_ADD** | `(unique, 0x10000a02, 4)` | `(unique, 0x100006c8, 4), (const, 0x58c, 4)` | Integer addition |
| 1630 | `0x68f71d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1631 | `0x68f71d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1632 | `0x68f726` | **CALL** | `` | `(ram, 0x6402f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1633 | `0x68f726` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x12c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1634 | `0x68f726` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1635 | `0x68f726` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1636 | `0x68f726` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1637 | `0x68f726` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12c7, 4)` | Indirect effect: value implicitly modified thro... |
| 1638 | `0x68f726` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1639 | `0x68f72d` | **BRANCH** | `` | `(ram, 0x68f9b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1640 | `0x68f734` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x50, 4)` | Direct function call |
| 1641 | `0x68f734` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1642 | `0x68f734` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1643 | `0x68f734` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1644 | `0x68f734` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1645 | `0x68f734` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| 1646 | `0x68f734` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1647 | `0x68f740` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1648 | `0x68f742` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1649 | `0x68f74a` | **CBRANCH** | `` | `(ram, 0x68f8c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1650 | `0x68f750` | **INT_ADD** | `(unique, 0x10000a06, 4)` | `(unique, 0x100006c8, 4), (const, 0x58c, 4)` | Integer addition |
| 1651 | `0x68f750` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1652 | `0x68f750` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1653 | `0x68f75d` | **CALL** | `` | `(ram, 0x640340, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1654 | `0x68f75d` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x12f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1655 | `0x68f75d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1656 | `0x68f75d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1657 | `0x68f75d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1658 | `0x68f75d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1659 | `0x68f75d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1660 | `0x68f764` | **BRANCH** | `` | `(ram, 0x68f9b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1661 | `0x68f76b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x60, 4)` | Direct function call |
| 1662 | `0x68f76b` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x123c, 4)` | Indirect effect: value implicitly modified thro... |
| 1663 | `0x68f76b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x123c, 4)` | Indirect effect: value implicitly modified thro... |
| 1664 | `0x68f76b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x123c, 4)` | Indirect effect: value implicitly modified thro... |
| 1665 | `0x68f76b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x123c, 4)` | Indirect effect: value implicitly modified thro... |
| 1666 | `0x68f76b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x123c, 4)` | Indirect effect: value implicitly modified thro... |
| 1667 | `0x68f76b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x123c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1668 | `0x68f777` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1669 | `0x68f779` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1670 | `0x68f781` | **CBRANCH** | `` | `(ram, 0x68f8c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1671 | `0x68f787` | **INT_ADD** | `(unique, 0x100009fa, 4)` | `(unique, 0x100006c8, 4), (const, 0x58c, 4)` | Integer addition |
| 1672 | `0x68f787` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1673 | `0x68f787` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1674 | `0x68f794` | **CALL** | `` | `(ram, 0x63c340, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1675 | `0x68f794` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x1265, 4)` | Indirect effect: value implicitly modified thro... |
| 1676 | `0x68f794` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1265, 4)` | Indirect effect: value implicitly modified thro... |
| 1677 | `0x68f794` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1265, 4)` | Indirect effect: value implicitly modified thro... |
| 1678 | `0x68f794` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1265, 4)` | Indirect effect: value implicitly modified thro... |
| 1679 | `0x68f794` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1265, 4)` | Indirect effect: value implicitly modified thro... |
| 1680 | `0x68f794` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1265, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1681 | `0x68f79b` | **BRANCH** | `` | `(ram, 0x68f9b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1682 | `0x68f7a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 1683 | `0x68f7a2` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 1684 | `0x68f7a2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 1685 | `0x68f7a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 1686 | `0x68f7a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 1687 | `0x68f7a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| 1688 | `0x68f7a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1689 | `0x68f7ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1690 | `0x68f7b0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1691 | `0x68f7b8` | **CBRANCH** | `` | `(ram, 0x68f8c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1692 | `0x68f7be` | **INT_ADD** | `(unique, 0x100009fe, 4)` | `(unique, 0x100006c8, 4), (const, 0x58c, 4)` | Integer addition |
| 1693 | `0x68f7be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1694 | `0x68f7be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100009fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1695 | `0x68f7cf` | **CALL** | `` | `(ram, 0x63b8c0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1696 | `0x68f7cf` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x129c, 4)` | Indirect effect: value implicitly modified thro... |
| 1697 | `0x68f7cf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified thro... |
| 1698 | `0x68f7cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified thro... |
| 1699 | `0x68f7cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified thro... |
| 1700 | `0x68f7cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified thro... |
| 1701 | `0x68f7cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1702 | `0x68f7d6` | **BRANCH** | `` | `(ram, 0x68f9b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1703 | `0x68f7db` | **INT_ADD** | `(unique, 0x10000a0a, 4)` | `(unique, 0x100006c8, 4), (const, 0x58c, 4)` | Integer addition |
| 1704 | `0x68f7db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1705 | `0x68f7db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1706 | `0x68f7e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1707 | `0x68f7e3` | **CBRANCH** | `` | `(ram, 0x68f9af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1708 | `0x68f7e9` | **INT_ADD** | `(unique, 0x10000a0e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1709 | `0x68f7e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1710 | `0x68f7e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1711 | `0x68f7ec` | **INT_ADD** | `(unique, 0x10000a12, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 1712 | `0x68f7ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1713 | `0x68f7ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a12, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1714 | `0x68f7f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100004c5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1715 | `0x68f7f2` | **INT_AND** | `(unique, 0x100004c5, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 1716 | `0x68f7f5` | **CBRANCH** | `` | `(ram, 0x68f8c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1717 | `0x68f7fb` | **INT_ADD** | `(unique, 0x10000a16, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1718 | `0x68f7fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1719 | `0x68f7fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1720 | `0x68f801` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1721 | `0x68f803` | **CBRANCH** | `` | `(ram, 0x68f8c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1722 | `0x68f809` | **INT_ADD** | `(unique, 0x10000a22, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 1723 | `0x68f809` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1724 | `0x68f809` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 1725 | `0x68f809` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1726 | `0x68f812` | **CBRANCH** | `` | `(ram, 0x68f86c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1727 | `0x68f814` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 1728 | `0x68f814` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 1729 | `0x68f814` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 1730 | `0x68f814` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 1731 | `0x68f814` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 1732 | `0x68f814` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| 1733 | `0x68f814` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1734 | `0x68f820` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1735 | `0x68f822` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1736 | `0x68f82a` | **CBRANCH** | `` | `(ram, 0x68f8c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1737 | `0x68f830` | **INT_ADD** | `(unique, 0x10000a36, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1738 | `0x68f830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1739 | `0x68f830` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1740 | `0x68f833` | **INT_ADD** | `(unique, 0x10000a3a, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1741 | `0x68f833` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1742 | `0x68f833` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a3a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1743 | `0x68f839` | **INT_ADD** | `(unique, 0x10000a3e, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Integer addition |
| 1744 | `0x68f839` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1745 | `0x68f839` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1746 | `0x68f839` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a3e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1747 | `0x68f845` | **INT2FLOAT** | `(unique, 0x100004e1, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1748 | `0x68f84b` | **FLOAT_ADD** | `(unique, 0x100004dd, 4)` | `(unique, 0x100004e1, 4), (const, 0x41200000, 4)` | Floating-point addition |
| | | | | | |
| 1749 | `0x68f859` | **INT_ADD** | `(unique, 0x10000a42, 4)` | `(unique, 0x100006c8, 4), (const, 0x58c, 4)` | Integer addition |
| 1750 | `0x68f859` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1751 | `0x68f859` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a42, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1752 | `0x68f860` | **CALL** | `` | `(ram, 0x63cc30, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1753 | `0x68f860` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1754 | `0x68f860` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1755 | `0x68f860` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1756 | `0x68f860` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1757 | `0x68f860` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 1758 | `0x68f860` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1759 | `0x68f867` | **BRANCH** | `` | `(ram, 0x68f9b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1760 | `0x68f86c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 1761 | `0x68f86c` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1762 | `0x68f86c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1763 | `0x68f86c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1764 | `0x68f86c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1765 | `0x68f86c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| 1766 | `0x68f86c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1767 | `0x68f878` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1768 | `0x68f87a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1769 | `0x68f882` | **CBRANCH** | `` | `(ram, 0x68f8c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1770 | `0x68f884` | **INT_ADD** | `(unique, 0x10000a26, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1771 | `0x68f884` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1772 | `0x68f884` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1773 | `0x68f887` | **INT_ADD** | `(unique, 0x10000a2a, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 1774 | `0x68f887` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1775 | `0x68f887` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1776 | `0x68f88d` | **INT_ADD** | `(unique, 0x10000a2e, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Integer addition |
| 1777 | `0x68f88d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1778 | `0x68f88d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1779 | `0x68f88d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1780 | `0x68f899` | **INT2FLOAT** | `(unique, 0x10000509, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 1781 | `0x68f89f` | **FLOAT_ADD** | `(unique, 0x10000505, 4)` | `(unique, 0x10000509, 4), (const, 0x41200000, 4)` | Floating-point addition |
| | | | | | |
| 1782 | `0x68f8ad` | **INT_ADD** | `(unique, 0x10000a32, 4)` | `(unique, 0x100006c8, 4), (const, 0x58c, 4)` | Integer addition |
| 1783 | `0x68f8ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1784 | `0x68f8ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1785 | `0x68f8b4` | **CALL** | `` | `(ram, 0x63cc30, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1786 | `0x68f8b4` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1787 | `0x68f8b4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1788 | `0x68f8b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1789 | `0x68f8b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1790 | `0x68f8b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| 1791 | `0x68f8b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1792 | `0x68f8bb` | **BRANCH** | `` | `(ram, 0x68f9b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1793 | `0x68f8cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x2c, 4)` | Direct function call |
| 1794 | `0x68f8cb` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1795 | `0x68f8cb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1796 | `0x68f8cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1797 | `0x68f8cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1798 | `0x68f8cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| 1799 | `0x68f8cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1800 | `0x68f8d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1801 | `0x68f8d9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1802 | `0x68f8e1` | **CBRANCH** | `` | `(ram, 0x68f8c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1803 | `0x68f8e3` | **INT_ADD** | `(unique, 0x10000a1a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1804 | `0x68f8e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1805 | `0x68f8e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1806 | `0x68f8e6` | **INT_ADD** | `(unique, 0x10000a1e, 4)` | `(unique, 0x100006c8, 4), (const, 0x58c, 4)` | Integer addition |
| 1807 | `0x68f8e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1808 | `0x68f8e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1809 | `0x68f8f9` | **CALL** | `` | `(ram, 0x63cc30, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1810 | `0x68f8f9` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 1811 | `0x68f8f9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 1812 | `0x68f8f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 1813 | `0x68f8f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 1814 | `0x68f8f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| 1815 | `0x68f8f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x732, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1816 | `0x68f900` | **BRANCH** | `` | `(ram, 0x68f9b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1817 | `0x68f907` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1818 | `0x68f90c` | **CBRANCH** | `` | `(ram, 0x68f969, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1819 | `0x68f90e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3fe, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1820 | `0x68f911` | **CBRANCH** | `` | `(ram, 0x68f935, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1821 | `0x68f913` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x516, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1822 | `0x68f918` | **CBRANCH** | `` | `(ram, 0x68f9af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1823 | `0x68f91e` | **INT_ADD** | `(unique, 0x100009f2, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1824 | `0x68f91e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1825 | `0x68f91e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1826 | `0x68f921` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1827 | `0x68f923` | **CBRANCH** | `` | `(ram, 0x68f92c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1828 | `0x68f927` | **CALL** | `` | `(ram, 0x5e06e0, 8)` | Direct function call |
| 1829 | `0x68f927` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 1830 | `0x68f927` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 1831 | `0x68f927` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 1832 | `0x68f927` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 1833 | `0x68f927` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| 1834 | `0x68f927` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1835 | `0x68f937` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x44, 4)` | Direct function call |
| 1836 | `0x68f937` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1837 | `0x68f937` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1838 | `0x68f937` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1839 | `0x68f937` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1840 | `0x68f937` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| 1841 | `0x68f937` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x776, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1842 | `0x68f943` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1843 | `0x68f945` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1844 | `0x68f94d` | **CBRANCH** | `` | `(ram, 0x68f99a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1845 | `0x68f94f` | **INT_ADD** | `(unique, 0x100009f6, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1846 | `0x68f94f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1847 | `0x68f94f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1848 | `0x68f962` | **CALL** | `` | `(ram, 0x6217d0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 1849 | `0x68f962` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1850 | `0x68f962` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1851 | `0x68f962` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1852 | `0x68f962` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1853 | `0x68f962` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| 1854 | `0x68f962` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1855 | `0x68f967` | **BRANCH** | `` | `(ram, 0x68f99c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1856 | `0x68f96b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x38, 4)` | Direct function call |
| 1857 | `0x68f96b` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1858 | `0x68f96b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1859 | `0x68f96b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1860 | `0x68f96b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1861 | `0x68f96b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| 1862 | `0x68f96b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1863 | `0x68f977` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1864 | `0x68f979` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1865 | `0x68f981` | **CBRANCH** | `` | `(ram, 0x68f99a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1866 | `0x68f983` | **INT_ADD** | `(unique, 0x100009ee, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1867 | `0x68f983` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1868 | `0x68f983` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1869 | `0x68f993` | **CALL** | `` | `(ram, 0x620e30, 8), (unique, 0x17200, 4), (const, 0xfffff...` | Direct function call |
| 1870 | `0x68f993` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1871 | `0x68f993` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1872 | `0x68f993` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1873 | `0x68f993` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1874 | `0x68f993` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| 1875 | `0x68f993` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1876 | `0x68f998` | **BRANCH** | `` | `(ram, 0x68f99c, 1)` | Unconditional jump to target address |
| | | | | | |
| 1877 | `0x68f99c` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1), (ram, 0xb72994, 1...` | SSA phi-node: merge values from multiple contro... |
| 1878 | `0x68f99c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1879 | `0x68f99c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1880 | `0x68f99c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1881 | `0x68f99c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1882 | `0x68f9a0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1883 | `0x68f9aa` | **CALL** | `` | `(ram, 0x5e6280, 8), (const, 0x16, 4)` | Direct function call |
| 1884 | `0x68f9aa` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1885 | `0x68f9aa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1886 | `0x68f9aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1887 | `0x68f9aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1888 | `0x68f9aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| 1889 | `0x68f9aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1890 | `0x68f9af` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1), (ram, 0xb72994, 1...` | SSA phi-node: merge values from multiple contro... |
| 1891 | `0x68f9af` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1892 | `0x68f9af` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1893 | `0x68f9af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1894 | `0x68f9af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1895 | `0x68f9af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1896 | `0x68f9b1` | **BRANCH** | `` | `(ram, 0x68f9b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 1897 | `0x68f9b7` | **MULTIEQUAL** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (ram, 0xb72994, 1), (ram, 0xb72994, 1...` | SSA phi-node: merge values from multiple contro... |
| 1898 | `0x68f9b7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1899 | `0x68f9b7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 1900 | `0x68f9b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1901 | `0x68f9b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 1902 | `0x68f9b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1903 | `0x68f9c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x401331, 8)` | Direct function call |
| 1904 | `0x68f9c1` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 1905 | `0x68f9c1` | **INDIRECT** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1906 | `0x68f9c1` | **COPY** | `(ram, 0xb72994, 1)` | `(ram, 0xb72994, 1)` | Direct copy/assignment of a value |
| 1907 | `0x68f9c1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1908 | `0x68f9c1` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1909 | `0x68f9c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1910 | `0x68f9c1` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1911 | `0x68f9c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1912 | `0x68f9c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |
| 1913 | `0x68f9c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **FLOAT2FLOAT** | P-code operation |
| **INT_OR** | Bitwise OR |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_ADD** | Floating-point addition |