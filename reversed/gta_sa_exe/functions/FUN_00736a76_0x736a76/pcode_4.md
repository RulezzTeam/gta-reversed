_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| 2409 | `0x737492` | **PTRSUB** | `(unique, 0x100007b5, 4)` | `(const, 0x0, 4), (const, 0xc88980, 4)` | Pointer subtraction or struct field offset access |
| 2410 | `0x737492` | **INT_MULT** | `(unique, 0x10000b61, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 2411 | `0x737492` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007b5, 4), (unique, 0x10000b61, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2412 | `0x737495` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2413 | `0x737497` | **CBRANCH** | `` | `(ram, 0x7374e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2414 | `0x73749d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x38, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2415 | `0x7374a0` | **CBRANCH** | `` | `(ram, 0x7374ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2416 | `0x7374a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x38, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2417 | `0x7374a5` | **CBRANCH** | `` | `(ram, 0x7374ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2418 | `0x7374a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x38, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2419 | `0x7374aa` | **CBRANCH** | `` | `(ram, 0x7374ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2420 | `0x7374ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x38, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2421 | `0x7374af` | **CBRANCH** | `` | `(ram, 0x7374ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2422 | `0x7374b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x38, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2423 | `0x7374b4` | **CBRANCH** | `` | `(ram, 0x7374ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2424 | `0x7374b6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2425 | `0x7374b8` | **BRANCH** | `` | `(ram, 0x7374be, 1)` | Unconditional jump to target address |
| | | | | | |
| 2426 | `0x7374bc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2427 | `0x7374be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2428 | `0x7374be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2429 | `0x7374be` | **PTRSUB** | `(unique, 0x10000789, 4)` | `(const, 0x0, 4), (const, 0xc88974, 4)` | Pointer subtraction or struct field offset access |
| 2430 | `0x7374be` | **INT_MULT** | `(unique, 0x10000b69, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 2431 | `0x7374be` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000789, 4), (unique, 0x10000b69, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2432 | `0x7374c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2433 | `0x7374c6` | **PTRSUB** | `(unique, 0x10000811, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 2434 | `0x7374c6` | **INT_MULT** | `(unique, 0x10000b71, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 2435 | `0x7374c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000811, 4), (unique, 0x10000b71, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2436 | `0x7374cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2437 | `0x7374cf` | **PTRSUB** | `(unique, 0x10000715, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 2438 | `0x7374cf` | **INT_MULT** | `(unique, 0x10000b79, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 2439 | `0x7374cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000715, 4), (unique, 0x10000b79, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2440 | `0x7374d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2441 | `0x7374da` | **CALL** | `` | `(ram, 0x56b790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 2442 | `0x7374da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2443 | `0x7374da` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x7374da` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x7374da` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x7374da` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2447 | `0x7374da` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2448 | `0x7374da` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2449 | `0x7374da` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2450 | `0x7374da` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2451 | `0x7374da` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2452 | `0x7374da` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2453 | `0x7374da` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2454 | `0x7374da` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2455 | `0x7374da` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2456 | `0x7374da` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2457 | `0x7374da` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x7374da` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x7374da` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x7374da` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x7374da` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2462 | `0x7374e2` | **BRANCH** | `` | `(ram, 0x7374e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 2463 | `0x7374e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000b93, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 2464 | `0x7374e8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2465 | `0x7374e8` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2466 | `0x7374e8` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 2467 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 2468 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 2469 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2470 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2471 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 2472 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 2473 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 2474 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 2475 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 2476 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 2477 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2478 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 2479 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 2480 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 2481 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 2482 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 2483 | `0x7374e8` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2484 | `0x7374f1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x50, 4), (const, 0xbf800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 2485 | `0x7374f7` | **CBRANCH** | `` | `(ram, 0x73752e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2486 | `0x7374fc` | **CBRANCH** | `` | `(ram, 0x737506, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2487 | `0x7374fe` | **COPY** | `(stack, 0x50, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2488 | `0x737506` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2489 | `0x73751f` | **CALL** | `` | `(ram, 0x50a9f0, 8), (stack, 0x50, 4), (stack, 0x3c, 4), (...` | Direct function call |
| 2490 | `0x73751f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x73751f` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x73751f` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 2493 | `0x73751f` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 2494 | `0x73751f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 2495 | `0x73751f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x73751f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x73751f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 2498 | `0x73751f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 2499 | `0x73751f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 2500 | `0x73751f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 2501 | `0x73751f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 2502 | `0x73751f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 2503 | `0x73751f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 2504 | `0x73751f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 2505 | `0x73751f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x73751f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x73751f` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x73751f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 2509 | `0x73751f` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2510 | `0x737524` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2511 | `0x73752d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2512 | `0x73752d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2513 | `0x73752d` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 2514 | `0x73752d` | **COPY** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2515 | `0x737531` | **CBRANCH** | `` | `(ram, 0x73753b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2516 | `0x737533` | **COPY** | `(stack, 0x50, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2517 | `0x73753b` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2518 | `0x737554` | **CALL** | `` | `(ram, 0x50a9f0, 8), (stack, 0x50, 4), (stack, 0x3c, 4), (...` | Direct function call |
| 2519 | `0x737554` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x737554` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x737554` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2522 | `0x737554` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2523 | `0x737554` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2524 | `0x737554` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x737554` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x737554` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x737554` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x737554` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x737554` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x737554` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x737554` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x737554` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x737554` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x737554` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x737554` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x737554` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x737554` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x737554` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2539 | `0x737568` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2540 | `0x73756d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2541 | `0x737574` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4), (const, 0x12c, 4), (...` | Direct function call |
| 2542 | `0x737574` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x737574` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x737574` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x737574` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x737574` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x737574` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x737574` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x737574` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x737574` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x737574` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x737574` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x737574` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x737574` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x737574` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x737574` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x737574` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x737574` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x737574` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x737574` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x737574` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x737574` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x737574` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x737574` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000b9f, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x737574` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000ba7, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x737574` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000baf, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x737574` | **COPY** | `(unique, 0x10000b9f, 4)` | `(stack, 0x3c, 4)` | Direct copy/assignment of a value |
| 2568 | `0x737574` | **COPY** | `(unique, 0x10000ba7, 4)` | `(stack, 0x40, 4)` | Direct copy/assignment of a value |
| 2569 | `0x737574` | **COPY** | `(unique, 0x10000baf, 4)` | `(stack, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2570 | `0x73757e` | **CALL** | `` | `(ram, 0x53f9a0, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 2571 | `0x73757e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x73757e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x73757e` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x73757e` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x73757e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x73757e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x73757e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x73757e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x73757e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x73757e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x73757e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x73757e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x73757e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x73757e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x73757e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x73757e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x73757e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x73757e` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x73757e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x73757e` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2591 | `0x737583` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441390, 8)` | Direct function call |
| 2592 | `0x737583` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x737583` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x737583` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x737583` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x737583` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2597 | `0x737583` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2598 | `0x737583` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2599 | `0x737583` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2600 | `0x737583` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2601 | `0x737583` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2602 | `0x737583` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2603 | `0x737583` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2604 | `0x737583` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2605 | `0x737583` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2606 | `0x737583` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2607 | `0x737583` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2608 | `0x737583` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2609 | `0x737583` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2610 | `0x737583` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| 2611 | `0x737583` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2612 | `0x737588` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2613 | `0x73758a` | **CBRANCH** | `` | `(ram, 0x7375b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2614 | `0x73759b` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2615 | `0x7375a0` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2616 | `0x7375a7` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x1, 4), (const, 0x12c, 4), (...` | Direct function call |
| 2617 | `0x7375a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2618 | `0x7375a7` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x7375a7` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2620 | `0x7375a7` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2621 | `0x7375a7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2622 | `0x7375a7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x7375a7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x7375a7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x7375a7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x7375a7` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x7375a7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x7375a7` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x7375a7` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x7375a7` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2631 | `0x7375a7` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2632 | `0x7375a7` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2633 | `0x7375a7` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2634 | `0x7375a7` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2635 | `0x7375a7` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2636 | `0x7375a7` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2637 | `0x7375a7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2638 | `0x7375a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2639 | `0x7375a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000ba3, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2640 | `0x7375a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000bab, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2641 | `0x7375a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000bb3, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x7375a7` | **COPY** | `(unique, 0x10000ba3, 4)` | `(stack, 0x3c, 4)` | Direct copy/assignment of a value |
| 2643 | `0x7375a7` | **COPY** | `(unique, 0x10000bab, 4)` | `(stack, 0x40, 4)` | Direct copy/assignment of a value |
| 2644 | `0x7375a7` | **COPY** | `(unique, 0x10000bb3, 4)` | `(stack, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2645 | `0x7375b1` | **CALL** | `` | `(ram, 0x53f9a0, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 2646 | `0x7375b1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x7375b1` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x7375b1` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 2649 | `0x7375b1` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 2650 | `0x7375b1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 2651 | `0x7375b1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x7375b1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x7375b1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 2654 | `0x7375b1` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x7375b1` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x7375b1` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 2657 | `0x7375b1` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 2658 | `0x7375b1` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x7375b1` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x7375b1` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x7375b1` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x7375b1` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x7375b1` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x7375b1` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x7375b1` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2666 | `0x7375b6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2667 | `0x7375b6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2668 | `0x7375b6` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2669 | `0x7375b6` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2670 | `0x7375bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2671 | `0x7375bf` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2672 | `0x7375bf` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 2673 | `0x7375bf` | **COPY** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2674 | `0x7375c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000791, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2675 | `0x7375c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 2676 | `0x7375c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x7375c0` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x7375c0` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x7375c0` | **PTRSUB** | `(unique, 0x10000791, 4)` | `(const, 0x0, 4), (const, 0xc88978, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2680 | `0x7375c4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2681 | `0x7375c4` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 2682 | `0x7375c4` | **COPY** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2683 | `0x7375c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2684 | `0x7375c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2685 | `0x7375cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2686 | `0x7375cd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2687 | `0x7375cd` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 2688 | `0x7375cd` | **COPY** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1)` | Direct copy/assignment of a value |
| 2689 | `0x7375cd` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 2690 | `0x7375cd` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 2691 | `0x7375cd` | **COPY** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1)` | Direct copy/assignment of a value |
| 2692 | `0x7375cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |