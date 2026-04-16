_Part 4 of 5_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2423 | `0x5e30b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2424 | `0x5e30b4` | **INT_ADD** | `(unique, 0x10000dc8, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 2425 | `0x5e30b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2426 | `0x5e30b4` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0xfda, 4)` | Indirect effect: value implicitly modified thro... |
| 2427 | `0x5e30b4` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0xfda, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x5e30b4` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0xfda, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x5e30b4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xfda, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x5e30b4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfda, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x5e30b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfda, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x5e30b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfda, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x5e30b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2434 | `0x5e30bb` | **INT_ADD** | `(unique, 0x10000dcc, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 2435 | `0x5e30bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2436 | `0x5e30bb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000594, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 2437 | `0x5e30bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2438 | `0x5e30c3` | **CBRANCH** | `` | `(ram, 0x5e31c6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2439 | `0x5e30cd` | **INT_ADD** | `(unique, 0x10000dd0, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6, 4)` | Integer addition |
| 2440 | `0x5e30cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2441 | `0x5e30cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dd0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2442 | `0x5e30d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2443 | `0x5e30d2` | **CBRANCH** | `` | `(ram, 0x5e31c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2444 | `0x5e30d8` | **INT_ADD** | `(unique, 0x10000dd4, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 2445 | `0x5e30d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2446 | `0x5e30d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2447 | `0x5e30de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2448 | `0x5e30e0` | **CBRANCH** | `` | `(ram, 0x5e30ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2449 | `0x5e30e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2450 | `0x5e30e4` | **CBRANCH** | `` | `(ram, 0x5e31c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2451 | `0x5e30ea` | **INT_ADD** | `(unique, 0x10000dd8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2452 | `0x5e30ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2453 | `0x5e30ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2454 | `0x5e30ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2455 | `0x5e30ef` | **CBRANCH** | `` | `(ram, 0x5e3104, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2456 | `0x5e30f3` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 2457 | `0x5e30f3` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2458 | `0x5e30f3` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2459 | `0x5e30f3` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2460 | `0x5e30f3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2461 | `0x5e30f3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2462 | `0x5e30f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2463 | `0x5e30f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2464 | `0x5e30f3` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x5e30f3` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x5e30f3` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2467 | `0x5e30f3` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2468 | `0x5e30f3` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2469 | `0x5e30f3` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x5e30f3` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2471 | `0x5e30f3` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x5e30f3` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x5e30f3` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x5e30f3` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x5e30f3` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x5e30f3` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x5e30f3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x5e30f3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x5e30f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x5e30f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x5e30f3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2482 | `0x5e30f8` | **INT_ADD** | `(unique, 0x10000ddc, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2483 | `0x5e30f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2484 | `0x5e30f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ddc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2485 | `0x5e30ff` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 2486 | `0x5e30ff` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x5e30ff` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x5e30ff` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x5e30ff` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x5e30ff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x5e30ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x5e30ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2493 | `0x5e30ff` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2494 | `0x5e30ff` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2495 | `0x5e30ff` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x5e30ff` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x5e30ff` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2498 | `0x5e30ff` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2499 | `0x5e30ff` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2500 | `0x5e30ff` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2501 | `0x5e30ff` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2502 | `0x5e30ff` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2503 | `0x5e30ff` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2504 | `0x5e30ff` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2505 | `0x5e30ff` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x5e30ff` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x5e30ff` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x5e30ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2509 | `0x5e30ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| 2510 | `0x5e30ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x104a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2511 | `0x5e3104` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2512 | `0x5e3104` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2513 | `0x5e3104` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2514 | `0x5e3104` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2515 | `0x5e3104` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2516 | `0x5e3104` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2517 | `0x5e3104` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2518 | `0x5e3104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2519 | `0x5e3104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2520 | `0x5e3104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2521 | `0x5e3104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2522 | `0x5e3104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2523 | `0x5e3104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2524 | `0x5e3104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2525 | `0x5e3104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2526 | `0x5e3104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2527 | `0x5e3104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2528 | `0x5e3104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2529 | `0x5e3104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2530 | `0x5e3104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2531 | `0x5e3104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2532 | `0x5e3104` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2533 | `0x5e3104` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2534 | `0x5e3104` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2535 | `0x5e3104` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2536 | `0x5e310b` | **INT_ADD** | `(unique, 0x10000de0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2537 | `0x5e310b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2538 | `0x5e310b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000de0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2539 | `0x5e310e` | **INT_ADD** | `(unique, 0x10000de4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2540 | `0x5e310e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2541 | `0x5e310e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000de4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2542 | `0x5e311a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8), (stack, 0x8, 4), (const, 0x0, 4), (co...` | Direct function call |
| 2543 | `0x5e311a` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2544 | `0x5e311a` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x5e311a` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x5e311a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x5e311a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x5e311a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x5e311a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x5e311a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x5e311a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x5e311a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x5e311a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x5e311a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x5e311a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x5e311a` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x5e311a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x5e311a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x5e311a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2560 | `0x5e311a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2561 | `0x5e311a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x5e311a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x5e311a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x5e311a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x5e311a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x5e311a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x5e311a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1063, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2568 | `0x5e3127` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4185c0, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 2569 | `0x5e3127` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x5e3127` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x5e3127` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x5e3127` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x5e3127` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x5e3127` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x5e3127` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x5e3127` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x5e3127` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x5e3127` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x5e3127` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x5e3127` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x5e3127` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x5e3127` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x5e3127` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x5e3127` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x5e3127` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x5e3127` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x5e3127` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x5e3127` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x5e3127` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x5e3127` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x5e3127` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x5e3127` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x5e3127` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1075, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2594 | `0x5e3133` | **BRANCH** | `` | `(ram, 0x5e31c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 2595 | `0x5e3138` | **INT_ADD** | `(unique, 0x10000c6c, 4)` | `(register, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 2596 | `0x5e3138` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2597 | `0x5e3138` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c6c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2598 | `0x5e313e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2599 | `0x5e313e` | **INT_AND** | `(unique, 0x100005d8, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 2600 | `0x5e3141` | **CBRANCH** | `` | `(ram, 0x5e31bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2601 | `0x5e3147` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 2602 | `0x5e3152` | **CBRANCH** | `` | `(ram, 0x5e31bf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2603 | `0x5e315b` | **INT_ADD** | `(unique, 0x10000c70, 4)` | `(register, 0x4, 4), (const, 0x588, 4)` | Integer addition |
| 2604 | `0x5e315b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2605 | `0x5e315b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 2606 | `0x5e315b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2607 | `0x5e3166` | **CBRANCH** | `` | `(ram, 0x5e31bf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2608 | `0x5e316a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4da030, 8)` | Direct function call |
| 2609 | `0x5e316a` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2610 | `0x5e316a` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2611 | `0x5e316a` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2612 | `0x5e316a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2613 | `0x5e316a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2614 | `0x5e316a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2615 | `0x5e316a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2616 | `0x5e316a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2617 | `0x5e316a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2618 | `0x5e316a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x5e316a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2620 | `0x5e316a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2621 | `0x5e316a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2622 | `0x5e316a` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x5e316a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x5e316a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x5e316a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x5e316a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x5e316a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x5e316a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x5e316a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x5e316a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2631 | `0x5e316a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2632 | `0x5e316a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2633 | `0x5e316a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 2634 | `0x5e316a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a0c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2635 | `0x5e316f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2636 | `0x5e3171` | **CBRANCH** | `` | `(ram, 0x5e3179, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2637 | `0x5e3173` | **INT_ADD** | `(unique, 0x10000c74, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 2638 | `0x5e3173` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2639 | `0x5e3173` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 2640 | `0x5e3173` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2641 | `0x5e3173` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c74, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2642 | `0x5e3177` | **CBRANCH** | `` | `(ram, 0x5e31bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2643 | `0x5e3179` | **INT_ADD** | `(unique, 0x10000c78, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 2644 | `0x5e3179` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2645 | `0x5e3179` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 2646 | `0x5e3179` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2647 | `0x5e3179` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2648 | `0x5e3187` | **INT_ADD** | `(unique, 0x10000c7c, 4)` | `(register, 0x4, 4), (const, 0x588, 4)` | Integer addition |
| 2649 | `0x5e3187` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 2650 | `0x5e3187` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1a33, 4)` | Indirect effect: value implicitly modified thro... |
| 2651 | `0x5e3187` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1a33, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x5e3187` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1a33, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x5e3187` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1a33, 4)` | Indirect effect: value implicitly modified thro... |
| 2654 | `0x5e3187` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a33, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x5e3187` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a33, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x5e3187` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a33, 4)` | Indirect effect: value implicitly modified thro... |
| 2657 | `0x5e3187` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2658 | `0x5e318d` | **CBRANCH** | `` | `(ram, 0x5e31bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2659 | `0x5e318f` | **INT_ADD** | `(unique, 0x10000c80, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2660 | `0x5e318f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2661 | `0x5e318f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2662 | `0x5e3192` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2663 | `0x5e3194` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 2664 | `0x5e3197` | **CBRANCH** | `` | `(ram, 0x5e319c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2665 | `0x5e3199` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 2666 | `0x5e319c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2667 | `0x5e31a0` | **INT_ADD** | `(unique, 0x10000c84, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 2668 | `0x5e31a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2669 | `0x5e31a0` | **FLOAT_ADD** | `(unique, 0x100005f4, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 2670 | `0x5e31a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2671 | `0x5e31ac` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x100005f4, 4)` | Floating-point less-than |
| | | | | | |
| 2672 | `0x5e31af` | **CBRANCH** | `` | `(ram, 0x5e31bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2673 | `0x5e31b8` | **FLOAT_SUB** | `(unique, 0x10000608, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff0...` | Floating-point subtraction |
| | | | | | |
| 2674 | `0x5e31bc` | **INT_ADD** | `(unique, 0x10000c88, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 2675 | `0x5e31bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100006...` | Store value to memory address |
| 2676 | `0x5e31bc` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1a98, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x5e31bc` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1a98, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x5e31bc` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1a98, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x5e31bc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1a98, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x5e31bc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a98, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x5e31bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a98, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x5e31bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a98, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x5e31bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2684 | `0x5e31bf` | **INT_ADD** | `(unique, 0x10000c8c, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 2685 | `0x5e31bf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2686 | `0x5e31bf` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 2687 | `0x5e31bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 2688 | `0x5e31bf` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x5e31bf` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2690 | `0x5e31bf` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 2691 | `0x5e31bf` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2692 | `0x5e31bf` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x5e31bf` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4), (ram, 0x968e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2694 | `0x5e31bf` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x5e31bf` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 2696 | `0x5e31bf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x5e31bf` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2698 | `0x5e31bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 2699 | `0x5e31bf` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2700 | `0x5e31bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1aa5, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x5e31bf` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2702 | `0x5e31bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2703 | `0x5e31bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2704 | `0x5e31bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2705 | `0x5e31bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2706 | `0x5e31bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2707 | `0x5e31bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2708 | `0x5e31bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2709 | `0x5e31bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2710 | `0x5e31bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2711 | `0x5e31bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2712 | `0x5e31bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2713 | `0x5e31bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2714 | `0x5e31bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2715 | `0x5e31bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 2716 | `0x5e31bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2717 | `0x5e31bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2718 | `0x5e31bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2719 | `0x5e31bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2720 | `0x5e31c6` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2721 | `0x5e31c6` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2722 | `0x5e31c6` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4), (ram, 0x968e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2723 | `0x5e31c6` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 2724 | `0x5e31c6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2725 | `0x5e31c6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2726 | `0x5e31c6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2727 | `0x5e31c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2728 | `0x5e31c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2729 | `0x5e31c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2730 | `0x5e31c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2731 | `0x5e31c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2732 | `0x5e31c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2733 | `0x5e31c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2734 | `0x5e31c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2735 | `0x5e31c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2736 | `0x5e31c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2737 | `0x5e31c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2738 | `0x5e31c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2739 | `0x5e31c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2740 | `0x5e31c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2741 | `0x5e31c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2742 | `0x5e31c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2743 | `0x5e31c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2744 | `0x5e31c6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2745 | `0x5e31cc` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2746 | `0x5e31d4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff10, 4)` | Signed integer less-than (<) |
| 2747 | `0x5e31d4` | **CBRANCH** | `` | `(ram, 0x5e3366, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2748 | `0x5e31e1` | **INT_ADD** | `(unique, 0x10000de8, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2749 | `0x5e31e1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000de8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2750 | `0x5e31e2` | **INT_ADD** | `(unique, 0x10000dec, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 2751 | `0x5e31e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2752 | `0x5e31ed` | **COPY** | `(unique, 0x10000ae0, 4)` | `(unique, 0x10000df0, 4)` | Direct copy/assignment of a value |
| 2753 | `0x5e31ed` | **CAST** | `(unique, 0x10000df0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2754 | `0x5e31f1` | **INT_ADD** | `(unique, 0x10000df4, 4)` | `(register, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 2755 | `0x5e31f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2756 | `0x5e31f1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000ae0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2757 | `0x5e31f1` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2758 | `0x5e31f1` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2759 | `0x5e31f1` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2760 | `0x5e31f1` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2761 | `0x5e31f1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2762 | `0x5e31f1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2763 | `0x5e31f1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2764 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2765 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2766 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2767 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2768 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2769 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2770 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2771 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2772 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2773 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2774 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2775 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2776 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2777 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2778 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2779 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2780 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2781 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2782 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2783 | `0x5e31f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2784 | `0x5e31f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000df4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2785 | `0x5e31f7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 2786 | `0x5e31f7` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000ad0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2787 | `0x5e31f7` | **INT_RIGHT** | `(unique, 0x10000ad0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2788 | `0x5e31f9` | **CBRANCH** | `` | `(ram, 0x5e330b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2789 | `0x5e31ff` | **INT_ADD** | `(unique, 0x10000df8, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 2790 | `0x5e31ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2791 | `0x5e31ff` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 2792 | `0x5e31ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2793 | `0x5e31ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000df8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2794 | `0x5e3203` | **CBRANCH** | `` | `(ram, 0x5e330b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2795 | `0x5e3209` | **INT_ADD** | `(unique, 0x10000e00, 4)` | `(unique, 0x10000dfc, 4), (const, 0x21, 4)` | Integer addition |
| 2796 | `0x5e3209` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2797 | `0x5e3209` | **CAST** | `(unique, 0x10000dfc, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 2798 | `0x5e3209` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2799 | `0x5e320d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x2, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 2800 | `0x5e320d` | **CBRANCH** | `` | `(ram, 0x5e330b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2801 | `0x5e321a` | **INT_ADD** | `(unique, 0x10000e20, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 2802 | `0x5e321a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2803 | `0x5e321a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e20, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2804 | `0x5e321d` | **COPY** | `(unique, 0x100009de, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2805 | `0x5e321f` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2806 | `0x5e3222` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2807 | `0x5e3225` | **COPY** | `(unique, 0x100009d7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2808 | `0x5e3225` | **COPY** | `(unique, 0x100009d8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2809 | `0x5e3227` | **COPY** | `(unique, 0x10000a1a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2810 | `0x5e322b` | **CBRANCH** | `` | `(ram, 0x5e3250, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2811 | `0x5e322b` | **COPY** | `(unique, 0x10000b0c, 1)` | `(unique, 0x100009d8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2812 | `0x5e322d` | **INT_ADD** | `(unique, 0x10000e24, 4)` | `(stack, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 2813 | `0x5e322d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2814 | `0x5e322d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 2815 | `0x5e322d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2816 | `0x5e322d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e24, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2817 | `0x5e3237` | **COPY** | `(unique, 0x10000a19, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2818 | `0x5e323c` | **CBRANCH** | `` | `(ram, 0x5e3242, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2819 | `0x5e323c` | **COPY** | `(unique, 0x10000b0f, 1)` | `(unique, 0x100009d7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2820 | `0x5e323e` | **COPY** | `(unique, 0x100009dd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2821 | `0x5e3240` | **BRANCH** | `` | `(ram, 0x5e3250, 1)` | Unconditional jump to target address |
| | | | | | |
| 2822 | `0x5e3242` | **INT_ADD** | `(unique, 0x10000e28, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 2823 | `0x5e3242` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2824 | `0x5e3242` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 2825 | `0x5e3242` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2826 | `0x5e3242` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2827 | `0x5e324c` | **CBRANCH** | `` | `(ram, 0x5e3250, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2828 | `0x5e324e` | **COPY** | `(unique, 0x100009d6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2829 | `0x5e3250` | **MULTIEQUAL** | `(unique, 0x100009d3, 1)` | `(unique, 0x10000b0c, 1), (unique, 0x10000b0f, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2830 | `0x5e3250` | **MULTIEQUAL** | `(unique, 0x100009da, 1)` | `(unique, 0x100009de, 1), (unique, 0x100009dd, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2831 | `0x5e3250` | **MULTIEQUAL** | `(unique, 0x10000a18, 1)` | `(unique, 0x10000a1a, 1), (unique, 0x10000a19, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2832 | `0x5e3254` | **INT_ADD** | `(unique, 0x10000e30, 4)` | `(unique, 0x10000e2c, 4), (const, 0x21, 4)` | Integer addition |
| 2833 | `0x5e3254` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2834 | `0x5e3254` | **CAST** | `(unique, 0x10000e2c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 2835 | `0x5e3254` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2836 | `0x5e3257` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2837 | `0x5e325a` | **CBRANCH** | `` | `(ram, 0x5e326b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2838 | `0x5e325e` | **CBRANCH** | `` | `(ram, 0x5e326b, 1), (unique, 0x100009da, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2839 | `0x5e3262` | **CBRANCH** | `` | `(ram, 0x5e326b, 1), (unique, 0x100009d3, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2840 | `0x5e3264` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise OR |
| | | | | | |
| 2841 | `0x5e3269` | **BRANCH** | `` | `(ram, 0x5e32a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 2842 | `0x5e326b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2843 | `0x5e326e` | **CBRANCH** | `` | `(ram, 0x5e327f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2844 | `0x5e3272` | **CBRANCH** | `` | `(ram, 0x5e327f, 1), (unique, 0x100009da, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2845 | `0x5e3276` | **CBRANCH** | `` | `(ram, 0x5e327f, 1), (unique, 0x100009d3, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2846 | `0x5e3278` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise OR |
| | | | | | |
| 2847 | `0x5e327d` | **BRANCH** | `` | `(ram, 0x5e32a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 2848 | `0x5e327f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2849 | `0x5e3282` | **CBRANCH** | `` | `(ram, 0x5e328f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2850 | `0x5e3286` | **CBRANCH** | `` | `(ram, 0x5e328f, 1), (unique, 0x100009da, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2851 | `0x5e3288` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise OR |
| | | | | | |
| 2852 | `0x5e328d` | **BRANCH** | `` | `(ram, 0x5e32a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 2853 | `0x5e328f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2854 | `0x5e3292` | **CBRANCH** | `` | `(ram, 0x5e32a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2855 | `0x5e329a` | **CBRANCH** | `` | `(ram, 0x5e32a7, 1), (unique, 0x10000a18, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2856 | `0x5e329c` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise OR |
| | | | | | |
| 2857 | `0x5e32a1` | **INT_ADD** | `(unique, 0x10000e34, 4)` | `(register, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 2858 | `0x5e32a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 2859 | `0x5e32a1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2860 | `0x5e32a1` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x5e32a1` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x5e32a1` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x5e32a1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 2864 | `0x5e32a1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 2865 | `0x5e32a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x5e32a1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x113e, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x5e32a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2868 | `0x5e32a7` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2869 | `0x5e32a7` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2870 | `0x5e32a7` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2871 | `0x5e32a7` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2872 | `0x5e32a7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2873 | `0x5e32a7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2874 | `0x5e32a7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2875 | `0x5e32b1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000e38, 4), (unique, 0x10000e3c, 4)` | Signed integer less-than (<) |
| 2876 | `0x5e32b1` | **CBRANCH** | `` | `(ram, 0x5e32f0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 2877 | `0x5e32b1` | **CAST** | `(unique, 0x10000e38, 4)` | `(stack, 0xffffffffffffff30, 4)` | Type cast without changing bit representation |
| 2878 | `0x5e32b1` | **CAST** | `(unique, 0x10000e3c, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2879 | `0x5e32b9` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000e40, 4), (unique, 0x10000e44, 4)` | Integer subtraction |
| 2880 | `0x5e32b9` | **CAST** | `(unique, 0x10000e40, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Type cast without changing bit representation |
| 2881 | `0x5e32b9` | **CAST** | `(unique, 0x10000e44, 4)` | `(stack, 0xffffffffffffff30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2882 | `0x5e32bb` | **BRANCH** | `` | `(ram, 0x5e32c0, 1)` | Unconditional jump to target address |
| 2883 | `0x5e32bb` | **COPY** | `(unique, 0x10000ad8, 4)` | `(unique, 0x10000e48, 4)` | Direct copy/assignment of a value |
| 2884 | `0x5e32bb` | **CAST** | `(unique, 0x10000e48, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2885 | `0x5e32c0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 2886 | `0x5e32c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000ad8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2887 | `0x5e32c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2888 | `0x5e32c0` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2889 | `0x5e32c0` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2890 | `0x5e32c0` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2891 | `0x5e32c0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2892 | `0x5e32c0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2893 | `0x5e32c0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2894 | `0x5e32c0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2895 | `0x5e32c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2896 | `0x5e32c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2897 | `0x5e32c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2898 | `0x5e32c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2899 | `0x5e32c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2900 | `0x5e32c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2901 | `0x5e32c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2902 | `0x5e32c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2903 | `0x5e32c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2904 | `0x5e32c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2905 | `0x5e32c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2906 | `0x5e32c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2907 | `0x5e32c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2908 | `0x5e32c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2909 | `0x5e32c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2910 | `0x5e32c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2911 | `0x5e32c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2912 | `0x5e32c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2913 | `0x5e32c4` | **CALL** | `` | `(ram, 0x40fc80, 8), (unique, 0x6600, 4)` | Direct function call |
| 2914 | `0x5e32c4` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x5e32c4` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x5e32c4` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x5e32c4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x5e32c4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2919 | `0x5e32c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x5e32c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2921 | `0x5e32c4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x5e32c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2923 | `0x5e32c4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x5e32c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x5e32c4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x5e32c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x5e32c4` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x5e32c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x5e32c4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x5e32c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x5e32c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x5e32c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x5e32c4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x5e32c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x5e32c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x5e32c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x5e32c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x5e32c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2939 | `0x5e32c9` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2940 | `0x5e32c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2941 | `0x5e32cc` | **CBRANCH** | `` | `(ram, 0x5e32c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2942 | `0x5e32df` | **INT_ADD** | `(unique, 0x10000e50, 4)` | `(unique, 0x10000e4c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2943 | `0x5e32df` | **CAST** | `(unique, 0x10000e4c, 4)` | `(stack, 0xffffffffffffff30, 4)` | Type cast without changing bit representation |
| 2944 | `0x5e32df` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000e50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2945 | `0x5e32e0` | **INT_ADD** | `(unique, 0x10000e58, 4)` | `(unique, 0x10000e54, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 2946 | `0x5e32e0` | **CAST** | `(unique, 0x10000e54, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 2947 | `0x5e32e0` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000e58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2948 | `0x5e32e2` | **INT_ADD** | `(unique, 0x10000e60, 4)` | `(unique, 0x10000e5c, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 2949 | `0x5e32e2` | **CAST** | `(unique, 0x10000e5c, 4)` | `(stack, 0xffffffffffffff14, 4)` | Type cast without changing bit representation |
| 2950 | `0x5e32e2` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000e60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2951 | `0x5e32f0` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2952 | `0x5e32f0` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2953 | `0x5e32f0` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2954 | `0x5e32f0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 2955 | `0x5e32f0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2956 | `0x5e32f0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2957 | `0x5e32f0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2958 | `0x5e32f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2959 | `0x5e32f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2960 | `0x5e32f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2961 | `0x5e32f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 2962 | `0x5e32f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2963 | `0x5e32f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 2964 | `0x5e32f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2965 | `0x5e32f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2966 | `0x5e32f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2967 | `0x5e32f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 2968 | `0x5e32f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2969 | `0x5e32f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2970 | `0x5e32f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2971 | `0x5e32f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 2972 | `0x5e32f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2973 | `0x5e32f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 2974 | `0x5e32f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2975 | `0x5e32f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2976 | `0x5e32f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2977 | `0x5e32f8` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 2978 | `0x5e32f9` | **INT_ADD** | `(unique, 0x10000e68, 4)` | `(unique, 0x10000e64, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2979 | `0x5e32f9` | **CAST** | `(unique, 0x10000e64, 4)` | `(stack, 0xffffffffffffff0c, 4)` | Type cast without changing bit representation |
| 2980 | `0x5e32f9` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000e68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2981 | `0x5e3309` | **BRANCH** | `` | `(ram, 0x5e333f, 1)` | Unconditional jump to target address |
| | | | | | |
| 2982 | `0x5e330b` | **INT_ADD** | `(unique, 0x10000e04, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 2983 | `0x5e330b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2984 | `0x5e330b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2985 | `0x5e330e` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2986 | `0x5e3310` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2987 | `0x5e3312` | **CBRANCH** | `` | `(ram, 0x5e333f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2988 | `0x5e3314` | **INT_ADD** | `(unique, 0x10000e08, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 2989 | `0x5e3314` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2990 | `0x5e3314` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2991 | `0x5e3314` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2992 | `0x5e331b` | **CBRANCH** | `` | `(ram, 0x5e333f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2993 | `0x5e331d` | **INT_ADD** | `(unique, 0x10000e0c, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 2994 | `0x5e331d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2995 | `0x5e331d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 2996 | `0x5e331d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2997 | `0x5e331d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2998 | `0x5e3321` | **CBRANCH** | `` | `(ram, 0x5e333f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2999 | `0x5e3323` | **INT_ADD** | `(unique, 0x10000e14, 4)` | `(unique, 0x10000e10, 4), (const, 0x18, 4)` | Integer addition |
| 3000 | `0x5e3323` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3001 | `0x5e3323` | **CAST** | `(unique, 0x10000e10, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 3002 | `0x5e3323` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3003 | `0x5e3326` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 3004 | `0x5e3331` | **CBRANCH** | `` | `(ram, 0x5e333f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3005 | `0x5e3333` | **INT_ADD** | `(unique, 0x10000e1c, 4)` | `(unique, 0x10000e18, 4), (const, 0x18, 4)` | Integer addition |
| 3006 | `0x5e3333` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 3007 | `0x5e3333` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x5e3333` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x5e3333` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x5e3333` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x5e3333` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x5e3333` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x5e3333` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x5e3333` | **CAST** | `(unique, 0x10000e18, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 3015 | `0x5e3333` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3016 | `0x5e333a` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 3017 | `0x5e333a` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x5e333a` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x5e333a` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x5e333a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x5e333a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x5e333a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x5e333a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x5e333a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3025 | `0x5e333a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3026 | `0x5e333a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3027 | `0x5e333a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3028 | `0x5e333a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3029 | `0x5e333a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3030 | `0x5e333a` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3031 | `0x5e333a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3032 | `0x5e333a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3033 | `0x5e333a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3034 | `0x5e333a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3035 | `0x5e333a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3036 | `0x5e333a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3037 | `0x5e333a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3038 | `0x5e333a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3039 | `0x5e333a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3040 | `0x5e333a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| 3041 | `0x5e333a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3042 | `0x5e333f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffff08, 4), (register, 0x1c, 4), (reg...` | SSA phi-node: merge values from multiple contro... |
| 3043 | `0x5e333f` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3044 | `0x5e333f` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3045 | `0x5e333f` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4), (ram, 0x968e4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3046 | `0x5e333f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 3047 | `0x5e333f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3048 | `0x5e333f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3049 | `0x5e333f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 3050 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0xc, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 3051 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 3052 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3053 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3054 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3055 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3056 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3057 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3058 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3059 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3060 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3061 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3062 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3063 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3064 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3065 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3066 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3067 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3068 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3069 | `0x5e333f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3070 | `0x5e334b` | **INT_ADD** | `(unique, 0x10000e70, 4)` | `(unique, 0x10000e6c, 4), (const, 0x1, 4)` | Integer addition |
| 3071 | `0x5e334b` | **CAST** | `(unique, 0x10000e6c, 4)` | `(stack, 0xffffffffffffff30, 4)` | Type cast without changing bit representation |
| 3072 | `0x5e334b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000e70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3073 | `0x5e334c` | **INT_ADD** | `(unique, 0x10000e78, 4)` | `(unique, 0x10000e74, 4), (const, 0x2c, 4)` | Integer addition |
| 3074 | `0x5e334c` | **CAST** | `(unique, 0x10000e74, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 3075 | `0x5e334c` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000e78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3076 | `0x5e334f` | **INT_ADD** | `(unique, 0x10000e80, 4)` | `(unique, 0x10000e7c, 4), (const, 0x2c, 4)` | Integer addition |
| 3077 | `0x5e334f` | **CAST** | `(unique, 0x10000e7c, 4)` | `(stack, 0xffffffffffffff14, 4)` | Type cast without changing bit representation |
| 3078 | `0x5e334f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000e80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3079 | `0x5e3360` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000e84, 4), (stack, 0xffffffffffffff10, 4)` | Signed integer less-than (<) |
| 3080 | `0x5e3360` | **CBRANCH** | `` | `(ram, 0x5e31f1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 3081 | `0x5e3360` | **CAST** | `(unique, 0x10000e84, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3082 | `0x5e3366` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3083 | `0x5e3366` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3084 | `0x5e3366` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3085 | `0x5e3366` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 3086 | `0x5e3366` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3087 | `0x5e3366` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3088 | `0x5e3366` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3089 | `0x5e3366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3090 | `0x5e3366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3091 | `0x5e3366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3092 | `0x5e3366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3093 | `0x5e3366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3094 | `0x5e3366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3095 | `0x5e3366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3096 | `0x5e3366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3097 | `0x5e3366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3098 | `0x5e3366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3099 | `0x5e3366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3100 | `0x5e3366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3101 | `0x5e3366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3102 | `0x5e3366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3103 | `0x5e3366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3104 | `0x5e3366` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3105 | `0x5e3366` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3106 | `0x5e3366` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3107 | `0x5e3366` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3108 | `0x5e3372` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xc47a0000, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point less-than |
| | | | | | |
| 3109 | `0x5e3375` | **CBRANCH** | `` | `(ram, 0x5e3391, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3110 | `0x5e3377` | **INT_ADD** | `(unique, 0x10000e88, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 3111 | `0x5e3377` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3112 | `0x5e3377` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3113 | `0x5e337a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3114 | `0x5e337c` | **CBRANCH** | `` | `(ram, 0x5e338a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3115 | `0x5e3383` | **CALL** | `` | `(ram, 0x59b020, 8), (stack, 0xffffffffffffff44, 4)` | Direct function call |
| 3116 | `0x5e3383` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3117 | `0x5e3383` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3118 | `0x5e3383` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3119 | `0x5e3383` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3120 | `0x5e3383` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3121 | `0x5e3383` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3122 | `0x5e3383` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3123 | `0x5e3383` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3124 | `0x5e3383` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3125 | `0x5e3383` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3126 | `0x5e3383` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3127 | `0x5e3383` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3128 | `0x5e3383` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3129 | `0x5e3383` | **INDIRECT** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3130 | `0x5e3383` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3131 | `0x5e3383` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3132 | `0x5e3383` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3133 | `0x5e3383` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3134 | `0x5e3383` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3135 | `0x5e3383` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3136 | `0x5e3383` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3137 | `0x5e3383` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3138 | `0x5e3383` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3139 | `0x5e3383` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| 3140 | `0x5e3383` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1241, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3141 | `0x5e3388` | **BRANCH** | `` | `(ram, 0x5e3391, 1)` | Unconditional jump to target address |
| | | | | | |
| 3142 | `0x5e338e` | **INT_ADD** | `(unique, 0x10000e8c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 3143 | `0x5e338e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 3144 | `0x5e338e` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x16c2, 4)` | Indirect effect: value implicitly modified thro... |
| 3145 | `0x5e338e` | **INDIRECT** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (const, 0x16c2, 4)` | Indirect effect: value implicitly modified thro... |
| 3146 | `0x5e338e` | **INDIRECT** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (const, 0x16c2, 4)` | Indirect effect: value implicitly modified thro... |
| 3147 | `0x5e338e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x16c2, 4)` | Indirect effect: value implicitly modified thro... |
| 3148 | `0x5e338e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16c2, 4)` | Indirect effect: value implicitly modified thro... |
| 3149 | `0x5e338e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16c2, 4)` | Indirect effect: value implicitly modified thro... |
| 3150 | `0x5e338e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16c2, 4)` | Indirect effect: value implicitly modified thro... |
| 3151 | `0x5e338e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3152 | `0x5e3391` | **INT_ADD** | `(unique, 0x10000e90, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 3153 | `0x5e3391` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3154 | `0x5e3391` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3155 | `0x5e3391` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3156 | `0x5e3391` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3157 | `0x5e3391` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 3158 | `0x5e3391` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3159 | `0x5e3391` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3160 | `0x5e3391` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 3161 | `0x5e3391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3162 | `0x5e3391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3163 | `0x5e3391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3164 | `0x5e3391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3165 | `0x5e3391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 3166 | `0x5e3391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3167 | `0x5e3391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3168 | `0x5e3391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3169 | `0x5e3391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3170 | `0x5e3391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3171 | `0x5e3391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3172 | `0x5e3391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3173 | `0x5e3391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3174 | `0x5e3391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3175 | `0x5e3391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3176 | `0x5e3391` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3177 | `0x5e3391` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3178 | `0x5e3391` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3179 | `0x5e3391` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e90, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3180 | `0x5e3394` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 3181 | `0x5e3397` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3182 | `0x5e339a` | **CBRANCH** | `` | `(ram, 0x5e33ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3183 | `0x5e339c` | **INT_ADD** | `(unique, 0x10000e94, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 3184 | `0x5e339c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3185 | `0x5e339c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3186 | `0x5e339f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000676, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3187 | `0x5e339f` | **INT_AND** | `(unique, 0x10000676, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 3188 | `0x5e33a1` | **CBRANCH** | `` | `(ram, 0x5e33ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3189 | `0x5e33a3` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 3190 | `0x5e33a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3191 | `0x5e33a8` | **CBRANCH** | `` | `(ram, 0x5e34f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3192 | `0x5e33ae` | **INT_ADD** | `(unique, 0x10000e98, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 3193 | `0x5e33ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3194 | `0x5e33ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3195 | `0x5e33b4` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 3196 | `0x5e33b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000067a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3197 | `0x5e33b6` | **INT_AND** | `(unique, 0x1000067a, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 3198 | `0x5e33b9` | **CBRANCH** | `` | `(ram, 0x5e34f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3199 | `0x5e33c5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff10, 4)` | Signed integer less-than (<) |
| 3200 | `0x5e33c5` | **CBRANCH** | `` | `(ram, 0x5e34f6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3201 | `0x5e33d2` | **INT_ADD** | `(unique, 0x10000e9c, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 3202 | `0x5e33d2` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000e9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3203 | `0x5e33d5` | **COPY** | `(unique, 0x10000adc, 4)` | `(stack, 0xffffffffffffff10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3204 | `0x5e33d7` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000adc, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 3205 | `0x5e33d7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3206 | `0x5e33d7` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3207 | `0x5e33d7` | **MULTIEQUAL** | `(ram, 0x8d21e4, 4)` | `(ram, 0x8d21e4, 4), (ram, 0x8d21e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3208 | `0x5e33d7` | **MULTIEQUAL** | `(ram, 0x968e4c, 4)` | `(ram, 0x968e4c, 4), (ram, 0x968e4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3209 | `0x5e33d7` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 3210 | `0x5e33d7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3211 | `0x5e33d7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3212 | `0x5e33d7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3213 | `0x5e33d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3214 | `0x5e33d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 3215 | `0x5e33d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3216 | `0x5e33d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff37, 1)` | `(stack, 0xffffffffffffff37, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3217 | `0x5e33d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3218 | `0x5e33d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 3219 | `0x5e33d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3220 | `0x5e33d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3221 | `0x5e33d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3222 | `0x5e33d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 3223 | `0x5e33d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3224 | `0x5e33d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 3225 | `0x5e33d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3226 | `0x5e33d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3227 | `0x5e33d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3228 | `0x5e33d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 3229 | `0x5e33db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3230 | `0x5e33db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3231 | `0x5e33de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3232 | `0x5e33de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3233 | `0x5e33e9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbf7d70a4, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 3234 | `0x5e33fc` | **CBRANCH** | `` | `(ram, 0x5e3476, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3235 | `0x5e33fe` | **INT_ADD** | `(unique, 0x10000ea4, 4)` | `(unique, 0x10000ea0, 4), (const, 0x11, 4)` | Integer addition |
| 3236 | `0x5e33fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3237 | `0x5e33fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 3238 | `0x5e33fe` | **CAST** | `(unique, 0x10000ea0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 3239 | `0x5e33fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ea4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3240 | `0x5e3402` | **CBRANCH** | `` | `(ram, 0x5e3476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3241 | `0x5e3404` | **INT_ADD** | `(unique, 0x10000ea8, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 3242 | `0x5e3404` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3243 | `0x5e3404` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ea8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3244 | `0x5e340a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3245 | `0x5e340c` | **CBRANCH** | `` | `(ram, 0x5e3413, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3246 | `0x5e340e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3247 | `0x5e3411` | **CBRANCH** | `` | `(ram, 0x5e3476, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3248 | `0x5e3413` | **INT_ADD** | `(unique, 0x10000eac, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |

---

[Next part →](pcode_5.md)