_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| 2393 | `0x68718e` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2394 | `0x68718e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2395 | `0x687191` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2396 | `0x687193` | **INT_ADD** | `(unique, 0x1000095e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2397 | `0x687193` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000095e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2398 | `0x687196` | **CBRANCH** | `` | `(ram, 0x68719b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2399 | `0x687198` | **INT_ADD** | `(unique, 0x10000962, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 2400 | `0x687198` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000962, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2401 | `0x68719b` | **INT_ADD** | `(unique, 0x10000966, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 2402 | `0x68719b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2403 | `0x68719b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2404 | `0x68719b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000966, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2405 | `0x68719e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2406 | `0x6871a0` | **CBRANCH** | `` | `(ram, 0x6871a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2407 | `0x6871a2` | **INT_ADD** | `(unique, 0x1000096e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 2408 | `0x6871a2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000096e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2409 | `0x6871a5` | **BRANCH** | `` | `(ram, 0x6871aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 2410 | `0x6871a7` | **INT_ADD** | `(unique, 0x1000096a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 2411 | `0x6871a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2412 | `0x6871aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2413 | `0x6871aa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2414 | `0x6871ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 2415 | `0x6871ac` | **FLOAT_SUB** | `(unique, 0x10000585, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 2416 | `0x6871b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2417 | `0x6871b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2418 | `0x6871b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2419 | `0x6871b5` | **FLOAT_SUB** | `(unique, 0x10000591, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2420 | `0x6871b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2421 | `0x6871bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2422 | `0x6871bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2423 | `0x6871bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2424 | `0x6871bf` | **FLOAT_SUB** | `(unique, 0x1000059d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 2425 | `0x6871bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2426 | `0x6871c2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2427 | `0x6871cd` | **CALL** | `(unique, 0x10000972, 4)` | `(ram, 0x41ccb0, 8), (unique, 0x7600, 4)` | Direct function call |
| 2428 | `0x6871cd` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x6871cd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x6871cd` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x6871cd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x6871cd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x6871cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x6871cd` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x10000585, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x6871cd` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x10000591, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x6871cd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x1000059d, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x6871cd` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2438 | `0x6871cd` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2439 | `0x6871cd` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2440 | `0x6871cd` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified thro... |
| 2441 | `0x6871cd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000972, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2442 | `0x6871d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2443 | `0x6871d6` | **FLOAT_MULT** | `(unique, 0x100005b1, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2444 | `0x6871d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2445 | `0x6871dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2446 | `0x6871dd` | **FLOAT_MULT** | `(unique, 0x100005dd, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2447 | `0x6871dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2448 | `0x6871e0` | **FLOAT_ADD** | `(unique, 0x100005b9, 4)` | `(unique, 0x100005dd, 4), (unique, 0x100005b1, 4)` | Floating-point addition |
| | | | | | |
| 2449 | `0x6871e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2450 | `0x6871e6` | **FLOAT_MULT** | `(unique, 0x100005d1, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2451 | `0x6871e8` | **FLOAT_ADD** | `(unique, 0x100005c5, 4)` | `(unique, 0x100005d1, 4), (unique, 0x100005b9, 4)` | Floating-point addition |
| | | | | | |
| 2452 | `0x6871f2` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100005c5, 4)` | Floating-point less-than |
| | | | | | |
| 2453 | `0x6871f5` | **CBRANCH** | `` | `(ram, 0x687253, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2454 | `0x6871fd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6181a0, 8)` | Direct function call |
| 2455 | `0x6871fd` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x6871fd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x6871fd` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x6871fd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x6871fd` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x6871fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x6871fd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x6871fd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x6871fd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x6871fd` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x6871fd` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x6871fd` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| 2467 | `0x6871fd` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2468 | `0x687202` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2469 | `0x687204` | **CBRANCH** | `` | `(ram, 0x687215, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2470 | `0x68720c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6181d0, 8), (register, 0x18, 4)` | Direct function call |
| 2471 | `0x68720c` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x68720c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x68720c` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x68720c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x68720c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x68720c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x68720c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x68720c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x68720c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x68720c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x68720c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x68720c` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x68720c` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2484 | `0x687211` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2485 | `0x687213` | **CBRANCH** | `` | `(ram, 0x68728d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2486 | `0x687215` | **INT_ADD** | `(unique, 0x10000976, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 2487 | `0x687215` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2488 | `0x687215` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1)` | SSA phi-node: merge values from multiple contro... |
| 2489 | `0x687215` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 2490 | `0x687215` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1)` | SSA phi-node: merge values from multiple contro... |
| 2491 | `0x687215` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2492 | `0x687215` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2493 | `0x687215` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2494 | `0x687215` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2495 | `0x687215` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2496 | `0x687215` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2497 | `0x687215` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2498 | `0x687215` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2499 | `0x687215` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 2500 | `0x687215` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2501 | `0x687215` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000976, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2502 | `0x687218` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2503 | `0x68721b` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2504 | `0x68721e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2505 | `0x687221` | **CBRANCH** | `` | `(ram, 0x687228, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2506 | `0x687223` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2507 | `0x687228` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2508 | `0x68724c` | **CALL** | `` | `(ram, 0x618970, 8), (unique, 0x1000070a, 4), (register, 0...` | Direct function call |
| 2509 | `0x68724c` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2510 | `0x68724c` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2511 | `0x68724c` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2512 | `0x68724c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2513 | `0x68724c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2514 | `0x68724c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2515 | `0x68724c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2516 | `0x68724c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x68724c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x68724c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x68724c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x68724c` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x68724c` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x68724c` | **COPY** | `(unique, 0x1000070a, 4)` | `(const, 0x870910, 4)` | Direct copy/assignment of a value |
| 2523 | `0x68724c` | **PTRSUB** | `(unique, 0x1000070e, 4)` | `(const, 0x0, 4), (const, 0x98967f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2524 | `0x687251` | **BRANCH** | `` | `(ram, 0x68728d, 1)` | Unconditional jump to target address |
| | | | | | |
| 2525 | `0x687253` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1...` | SSA phi-node: merge values from multiple contro... |
| 2526 | `0x687253` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 2527 | `0x687253` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1...` | SSA phi-node: merge values from multiple contro... |
| 2528 | `0x687253` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 2529 | `0x687253` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2530 | `0x687253` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2531 | `0x687253` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2532 | `0x687253` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2533 | `0x687253` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2534 | `0x687253` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2535 | `0x687253` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2536 | `0x687253` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2537 | `0x687253` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2538 | `0x687253` | **COPY** | `(unique, 0x1000078a, 4)` | `(stack, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2539 | `0x687257` | **INT_ADD** | `(unique, 0x1000097a, 4)` | `(stack, 0x2c, 4), (const, 0x18, 4)` | Integer addition |
| 2540 | `0x687257` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2541 | `0x687257` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2542 | `0x68725a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2543 | `0x68725c` | **CBRANCH** | `` | `(ram, 0x68728d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2544 | `0x687264` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6181a0, 8)` | Direct function call |
| 2545 | `0x687264` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x687264` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x687264` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x687264` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x687264` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x687264` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x687264` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x687264` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x687264` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x687264` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x687264` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x687264` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x687264` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x513, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2558 | `0x687269` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2559 | `0x68726b` | **CBRANCH** | `` | `(ram, 0x68728d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2560 | `0x687273` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6181d0, 8), (register, 0x18, 4)` | Direct function call |
| 2561 | `0x687273` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x687273` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x687273` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x687273` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x687273` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x687273` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x687273` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x687273` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x687273` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x687273` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x687273` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x687273` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x687273` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2574 | `0x687278` | **INT_ADD** | `(unique, 0x1000097e, 4)` | `(unique, 0x1000078a, 4), (const, 0x18, 4)` | Integer addition |
| 2575 | `0x687278` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2576 | `0x687278` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 2577 | `0x687278` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2578 | `0x68727b` | **CBRANCH** | `` | `(ram, 0x68728d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2579 | `0x687288` | **CALL** | `` | `(ram, 0x618280, 8), (register, 0x18, 4), (const, 0xfa, 4)` | Direct function call |
| 2580 | `0x687288` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x687288` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x687288` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x687288` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x687288` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x687288` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x687288` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x687288` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x687288` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x687288` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x687288` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x687288` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x687288` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2593 | `0x68728d` | **MULTIEQUAL** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1), (ram, 0x8d2fe8, 1...` | SSA phi-node: merge values from multiple contro... |
| 2594 | `0x68728d` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 2595 | `0x68728d` | **MULTIEQUAL** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (ram, 0xb6f048, 1), (ram, 0xb6f048, 1...` | SSA phi-node: merge values from multiple contro... |
| 2596 | `0x68728d` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 2597 | `0x68728d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2598 | `0x68728d` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2599 | `0x68728d` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2600 | `0x687291` | **INT_ADD** | `(unique, 0x10000982, 4)` | `(stack, 0x2c, 4), (const, 0x18, 4)` | Integer addition |
| 2601 | `0x687291` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2602 | `0x687291` | **INDIRECT** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2603 | `0x687291` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2604 | `0x687291` | **INDIRECT** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2605 | `0x687291` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2606 | `0x687291` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 2607 | `0x687291` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000982, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2608 | `0x68729e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2609 | `0x6872ac` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 2610 | `0x6872ac` | **COPY** | `(ram, 0x8d2fe8, 1)` | `(ram, 0x8d2fe8, 1)` | Direct copy/assignment of a value |
| 2611 | `0x6872ac` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 2612 | `0x6872ac` | **COPY** | `(ram, 0xb6f048, 1)` | `(ram, 0xb6f048, 1)` | Direct copy/assignment of a value |
| 2613 | `0x6872ac` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 2614 | `0x6872ac` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 2615 | `0x6872ac` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |