_Part 8 of 8_ | [Previous part](pcode_7.md)

---

| 6340 | `0x45fff3` | **BRANCH** | `` | `(ram, 0x45f3b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 6341 | `0x45fff8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000ace, 4)` | Load value from memory address |
| 6342 | `0x45fff8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 6343 | `0x45fff8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6344 | `0x45fff8` | **CAST** | `(unique, 0x10000ace, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6345 | `0x45fffc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000060f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6346 | `0x45fffc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6347 | `0x45fffc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 6348 | `0x45fffc` | **PTRSUB** | `(unique, 0x1000060f, 4)` | `(const, 0x0, 4), (const, 0x97fb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6349 | `0x460003` | **CBRANCH** | `` | `(ram, 0x460032, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6350 | `0x460005` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 6351 | `0x460006` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000007, 4)` | Bitwise AND |
| | | | | | |
| 6352 | `0x460015` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x186a0, 4)` | Integer multiplication |
| | | | | | |
| 6353 | `0x46001b` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000613, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6354 | `0x46001b` | **PTRSUB** | `(unique, 0x10000613, 4)` | `(const, 0x0, 4), (const, 0x97fb88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6355 | `0x460021` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000ad2, 4), (register, 0x...` | Store value to memory address |
| 6356 | `0x460021` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6357 | `0x460021` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6358 | `0x460021` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6359 | `0x460021` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6360 | `0x460021` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6361 | `0x460021` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6362 | `0x460021` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6363 | `0x460021` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6364 | `0x460021` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6365 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6366 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6367 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6368 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6369 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6370 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6371 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6372 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6373 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6374 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6375 | `0x460021` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6376 | `0x460021` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6377 | `0x460021` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6378 | `0x460021` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6379 | `0x460021` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6380 | `0x460021` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6381 | `0x460021` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6382 | `0x460021` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6383 | `0x460021` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6384 | `0x460021` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6385 | `0x460021` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xedd, 4)` | Indirect effect: value implicitly modified thro... |
| 6386 | `0x460021` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6387 | `0x460021` | **CAST** | `(unique, 0x10000ad2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6388 | `0x460024` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| 6389 | `0x460024` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6390 | `0x460024` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6391 | `0x460024` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6392 | `0x460024` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6393 | `0x460024` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6394 | `0x460024` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6395 | `0x460024` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6396 | `0x460024` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6397 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6398 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6399 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6400 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6401 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6402 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6403 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6404 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6405 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6406 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6407 | `0x460024` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6408 | `0x460024` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6409 | `0x460024` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6410 | `0x460024` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6411 | `0x460024` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6412 | `0x460024` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6413 | `0x460024` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6414 | `0x460024` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6415 | `0x460024` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6416 | `0x460024` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 6417 | `0x460024` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6418 | `0x46002a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000a...` | Store value to memory address |
| 6419 | `0x46002a` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6420 | `0x46002a` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6421 | `0x46002a` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6422 | `0x46002a` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6423 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6424 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6425 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6426 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6427 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6428 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6429 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6430 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6431 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6432 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6433 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6434 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6435 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6436 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6437 | `0x46002a` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6438 | `0x46002a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6439 | `0x46002a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6440 | `0x46002a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6441 | `0x46002a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6442 | `0x46002a` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6443 | `0x46002a` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6444 | `0x46002a` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6445 | `0x46002a` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6446 | `0x46002a` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6447 | `0x46002a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xee2, 4)` | Indirect effect: value implicitly modified thro... |
| 6448 | `0x46002a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6449 | `0x46002a` | **CAST** | `(unique, 0x10000ad6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6450 | `0x46002d` | **BRANCH** | `` | `(ram, 0x45f3b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 6451 | `0x460032` | **CALL** | `` | `(ram, 0x45f050, 8)` | Direct function call |
| 6452 | `0x460032` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6453 | `0x460032` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6454 | `0x460032` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6455 | `0x460032` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6456 | `0x460032` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6457 | `0x460032` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6458 | `0x460032` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6459 | `0x460032` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6460 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6461 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6462 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6463 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6464 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6465 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6466 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6467 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6468 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6469 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6470 | `0x460032` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6471 | `0x460032` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6472 | `0x460032` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6473 | `0x460032` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6474 | `0x460032` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6475 | `0x460032` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6476 | `0x460032` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6477 | `0x460032` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6478 | `0x460032` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6479 | `0x460032` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6480 | `0x460032` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6481 | `0x460032` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6482 | `0x460032` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6483 | `0x460032` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6484 | `0x460032` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6485 | `0x460032` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| 6486 | `0x460032` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xee6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6487 | `0x46003a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6488 | `0x460041` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6489 | `0x46004b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6490 | `0x46004b` | **COPY** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1)` | Direct copy/assignment of a value |
| 6491 | `0x46004b` | **COPY** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4)` | Direct copy/assignment of a value |
| 6492 | `0x46004b` | **COPY** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4)` | Direct copy/assignment of a value |
| 6493 | `0x46004b` | **COPY** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4)` | Direct copy/assignment of a value |
| 6494 | `0x46004b` | **COPY** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4)` | Direct copy/assignment of a value |
| 6495 | `0x46004b` | **COPY** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4)` | Direct copy/assignment of a value |
| 6496 | `0x46004b` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 6497 | `0x46004b` | **COPY** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4)` | Direct copy/assignment of a value |
| 6498 | `0x46004b` | **COPY** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4)` | Direct copy/assignment of a value |
| 6499 | `0x46004b` | **COPY** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4)` | Direct copy/assignment of a value |
| 6500 | `0x46004b` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 6501 | `0x46004b` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 6502 | `0x46004b` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 6503 | `0x46004b` | **COPY** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4)` | Direct copy/assignment of a value |
| 6504 | `0x46004b` | **COPY** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4)` | Direct copy/assignment of a value |
| 6505 | `0x46004b` | **COPY** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4)` | Direct copy/assignment of a value |
| 6506 | `0x46004b` | **COPY** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4)` | Direct copy/assignment of a value |
| 6507 | `0x46004b` | **COPY** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4)` | Direct copy/assignment of a value |
| 6508 | `0x46004b` | **COPY** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4)` | Direct copy/assignment of a value |
| 6509 | `0x46004b` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 6510 | `0x46004b` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 6511 | `0x46004b` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 6512 | `0x46004b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 6513 | `0x46004b` | **COPY** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1)` | Direct copy/assignment of a value |
| 6514 | `0x46004b` | **COPY** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1)` | Direct copy/assignment of a value |
| 6515 | `0x46004b` | **COPY** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4)` | Direct copy/assignment of a value |
| 6516 | `0x46004b` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 6517 | `0x46004b` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| 6518 | `0x46004b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6519 | `0x46004c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 6520 | `0x46004c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Integer addition |
| 6521 | `0x46004c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 6522 | `0x46004c` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6523 | `0x46004c` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6524 | `0x46004c` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6525 | `0x46004c` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6526 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6527 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6528 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6529 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6530 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6531 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6532 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6533 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6534 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6535 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6536 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6537 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6538 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6539 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6540 | `0x46004c` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6541 | `0x46004c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6542 | `0x46004c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6543 | `0x46004c` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6544 | `0x46004c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6545 | `0x46004c` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6546 | `0x46004c` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6547 | `0x46004c` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6548 | `0x46004c` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6549 | `0x46004c` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 6550 | `0x46004c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6551 | `0x46004f` | **CALL** | `` | `(ram, 0x45d060, 8)` | Direct function call |
| 6552 | `0x46004f` | **INDIRECT** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6553 | `0x46004f` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6554 | `0x46004f` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6555 | `0x46004f` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6556 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6557 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6558 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6559 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6560 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6561 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6562 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6563 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6564 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6565 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6566 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6567 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6568 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6569 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6570 | `0x46004f` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6571 | `0x46004f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6572 | `0x46004f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6573 | `0x46004f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6574 | `0x46004f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6575 | `0x46004f` | **INDIRECT** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6576 | `0x46004f` | **INDIRECT** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6577 | `0x46004f` | **INDIRECT** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6578 | `0x46004f` | **INDIRECT** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6579 | `0x46004f` | **INDIRECT** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6580 | `0x46004f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6581 | `0x46004f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6582 | `0x46004f` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6583 | `0x46004f` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6584 | `0x46004f` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6585 | `0x46004f` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 6586 | `0x46004f` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6587 | `0x46005b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6588 | `0x46005e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6589 | `0x460068` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6590 | `0x460068` | **COPY** | `(ram, 0x97f66d, 1)` | `(ram, 0x97f66d, 1)` | Direct copy/assignment of a value |
| 6591 | `0x460068` | **COPY** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4)` | Direct copy/assignment of a value |
| 6592 | `0x460068` | **COPY** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4)` | Direct copy/assignment of a value |
| 6593 | `0x460068` | **COPY** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4)` | Direct copy/assignment of a value |
| 6594 | `0x460068` | **COPY** | `(ram, 0xb6f084, 4)` | `(ram, 0xb6f084, 4)` | Direct copy/assignment of a value |
| 6595 | `0x460068` | **COPY** | `(ram, 0xb6f154, 4)` | `(ram, 0xb6f154, 4)` | Direct copy/assignment of a value |
| 6596 | `0x460068` | **COPY** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4)` | Direct copy/assignment of a value |
| 6597 | `0x460068` | **COPY** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4)` | Direct copy/assignment of a value |
| 6598 | `0x460068` | **COPY** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4)` | Direct copy/assignment of a value |
| 6599 | `0x460068` | **COPY** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4)` | Direct copy/assignment of a value |
| 6600 | `0x460068` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 6601 | `0x460068` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 6602 | `0x460068` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4)` | Direct copy/assignment of a value |
| 6603 | `0x460068` | **COPY** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4)` | Direct copy/assignment of a value |
| 6604 | `0x460068` | **COPY** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4)` | Direct copy/assignment of a value |
| 6605 | `0x460068` | **COPY** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4)` | Direct copy/assignment of a value |
| 6606 | `0x460068` | **COPY** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4)` | Direct copy/assignment of a value |
| 6607 | `0x460068` | **COPY** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4)` | Direct copy/assignment of a value |
| 6608 | `0x460068` | **COPY** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4)` | Direct copy/assignment of a value |
| 6609 | `0x460068` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 6610 | `0x460068` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 6611 | `0x460068` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 6612 | `0x460068` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 6613 | `0x460068` | **COPY** | `(ram, 0xc7c70c, 1)` | `(ram, 0xc7c70c, 1)` | Direct copy/assignment of a value |
| 6614 | `0x460068` | **COPY** | `(ram, 0xc7c70d, 1)` | `(ram, 0xc7c70d, 1)` | Direct copy/assignment of a value |
| 6615 | `0x460068` | **COPY** | `(ram, 0xc8130c, 4)` | `(ram, 0xc8130c, 4)` | Direct copy/assignment of a value |
| 6616 | `0x460068` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 6617 | `0x460068` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| 6618 | `0x460068` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |