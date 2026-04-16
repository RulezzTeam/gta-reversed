_Part 4 of 5_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| | | | | | |
| 2420 | `0x575f5c` | **BRANCH** | `` | `(ram, 0x575f6a, 1)` | Unconditional jump to target address |
| | | | | | |
| 2421 | `0x575f5e` | **INT2FLOAT** | `(unique, 0x10000d1a, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2422 | `0x575f64` | **FLOAT_MULT** | `(unique, 0x10000d12, 4)` | `(unique, 0x10000d1a, 4), (const, 0x3d400000, 4)` | Floating-point multiplication |
| | | | | | |
| 2423 | `0x575f6a` | **MULTIEQUAL** | `(unique, 0x10000d06, 4)` | `(unique, 0x10000d02, 4), (unique, 0x10000d12, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2424 | `0x575f72` | **FLOAT_SUB** | `(unique, 0x10000cee, 4)` | `(unique, 0x100004e3, 4), (unique, 0x10000cea, 4)` | Floating-point subtraction |
| | | | | | |
| 2425 | `0x575f80` | **FLOAT_SUB** | `(unique, 0x10000d0a, 4)` | `(unique, 0x1000052b, 4), (unique, 0x10000d06, 4)` | Floating-point subtraction |
| | | | | | |
| 2426 | `0x575f89` | **CALL** | `` | `(ram, 0x71a700, 8), (unique, 0x10000d0a, 4), (unique, 0x1...` | Direct function call |
| 2427 | `0x575f89` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| 2428 | `0x575f89` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| 2429 | `0x575f89` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| 2430 | `0x575f89` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| 2431 | `0x575f89` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| 2432 | `0x575f89` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| 2433 | `0x575f89` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| 2434 | `0x575f89` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| 2435 | `0x575f89` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| 2436 | `0x575f89` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| 2437 | `0x575f89` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| 2438 | `0x575f89` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| 2439 | `0x575f89` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| 2440 | `0x575f89` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| 2441 | `0x575f89` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| 2442 | `0x575f89` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| 2443 | `0x575f89` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| 2444 | `0x575f89` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| 2445 | `0x575f89` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| 2446 | `0x575f89` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2447 | `0x575f91` | **BRANCH** | `` | `(ram, 0x575f98, 1)` | Unconditional jump to target address |
| | | | | | |
| 2448 | `0x575f98` | **INT_ADD** | `(unique, 0x10000fdb, 4)` | `(register, 0x4, 4), (const, 0x4a, 4)` | Integer addition |
| 2449 | `0x575f98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2450 | `0x575f98` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 2451 | `0x575f98` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 2452 | `0x575f98` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2), (ram, 0xb7325c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2453 | `0x575f98` | **MULTIEQUAL** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (ram, 0xb7329c, 2), (ram, 0xb7329c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2454 | `0x575f98` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 2455 | `0x575f98` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2456 | `0x575f98` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4), (ram, 0xba372c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2457 | `0x575f98` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1), (ram, 0xba8270, 1)` | SSA phi-node: merge values from multiple contro... |
| 2458 | `0x575f98` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4), (ram, 0xba8274, 4)` | SSA phi-node: merge values from multiple contro... |
| 2459 | `0x575f98` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2), (ram, 0xba86b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2460 | `0x575f98` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2461 | `0x575f98` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2462 | `0x575f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2463 | `0x575f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2464 | `0x575f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2465 | `0x575f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2466 | `0x575f98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2467 | `0x575f98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2468 | `0x575f98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2469 | `0x575f98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2470 | `0x575f98` | **COPY** | `(unique, 0x10000dff, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 2471 | `0x575f98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fdb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2472 | `0x575f9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2473 | `0x575f9d` | **CBRANCH** | `` | `(ram, 0x576291, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2474 | `0x575fa3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xba86b8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2475 | `0x575fb0` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 2476 | `0x575fb6` | **INT_SDIV** | `(register, 0x18, 4)` | `(unique, 0x10000fdf, 4), (const, 0x2, 4)` | Signed integer division |
| 2477 | `0x575fb6` | **CAST** | `(unique, 0x10000fdf, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2478 | `0x575fd4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2479 | `0x575fd4` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x575fd4` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x575fd4` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x575fd4` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x575fd4` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x575fd4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x575fd4` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x575fd4` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x575fd4` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x575fd4` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x575fd4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x575fd4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 2491 | `0x575fd4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 2492 | `0x575fd4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 2493 | `0x575fd4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 2494 | `0x575fd4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 2495 | `0x575fd4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 2496 | `0x575fd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 2497 | `0x575fd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| 2498 | `0x575fd4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2499 | `0x575fdd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 2500 | `0x575fe2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 2501 | `0x575fe2` | **CBRANCH** | `` | `(ram, 0x576012, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2502 | `0x575fe6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 2503 | `0x575fe6` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 2504 | `0x575fe6` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 2505 | `0x575fe6` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2506 | `0x575fe6` | **MULTIEQUAL** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (ram, 0xb7329c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2507 | `0x575fe6` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 2508 | `0x575fe6` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2509 | `0x575fe6` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2510 | `0x575fe6` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1)` | SSA phi-node: merge values from multiple contro... |
| 2511 | `0x575fe6` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4)` | SSA phi-node: merge values from multiple contro... |
| 2512 | `0x575fe6` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2513 | `0x575fe6` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2514 | `0x575fe6` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2515 | `0x575fe6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2516 | `0x575fe6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2517 | `0x575fe6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2518 | `0x575fe6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2519 | `0x575fe6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2520 | `0x575fe6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2521 | `0x575fe6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2522 | `0x575fe6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2523 | `0x576004` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2524 | `0x576004` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 2525 | `0x576004` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 2526 | `0x576004` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 2527 | `0x576004` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 2528 | `0x576004` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 2529 | `0x576004` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 2530 | `0x576004` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 2531 | `0x576004` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x576004` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x576004` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x576004` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x576004` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x576004` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x576004` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x576004` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x576004` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x576004` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x576004` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x576004` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x576004` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb09, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2544 | `0x57600b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2545 | `0x57600b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2546 | `0x576010` | **CBRANCH** | `` | `(ram, 0x575fe6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2547 | `0x576012` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 2548 | `0x576012` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 2549 | `0x576012` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2550 | `0x576012` | **MULTIEQUAL** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (ram, 0xb7329c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2551 | `0x576012` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 2552 | `0x576012` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2553 | `0x576012` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2554 | `0x576012` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1)` | SSA phi-node: merge values from multiple contro... |
| 2555 | `0x576012` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4)` | SSA phi-node: merge values from multiple contro... |
| 2556 | `0x576012` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2557 | `0x576012` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2558 | `0x576012` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2559 | `0x576012` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2560 | `0x576012` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2561 | `0x576012` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2562 | `0x576012` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2563 | `0x576012` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2564 | `0x57601c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2565 | `0x57601e` | **CBRANCH** | `` | `(ram, 0x576028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2566 | `0x576020` | **COPY** | `(unique, 0x10000d20, 4)` | `(const, 0x440ac000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2567 | `0x576026` | **BRANCH** | `` | `(ram, 0x576034, 1)` | Unconditional jump to target address |
| | | | | | |
| 2568 | `0x576028` | **INT2FLOAT** | `(unique, 0x10000d30, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2569 | `0x57602e` | **FLOAT_MULT** | `(unique, 0x10000d28, 4)` | `(unique, 0x10000d30, 4), (const, 0x3f5e0000, 4)` | Floating-point multiplication |
| | | | | | |
| 2570 | `0x576034` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000dff, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| 2571 | `0x576034` | **MULTIEQUAL** | `(unique, 0x10000d24, 4)` | `(unique, 0x10000d20, 4), (unique, 0x10000d28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2572 | `0x576036` | **CBRANCH** | `` | `(ram, 0x576040, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2573 | `0x576038` | **COPY** | `(unique, 0x10000d34, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2574 | `0x57603e` | **BRANCH** | `` | `(ram, 0x57604c, 1)` | Unconditional jump to target address |
| | | | | | |
| 2575 | `0x576040` | **INT2FLOAT** | `(unique, 0x10000d44, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 2576 | `0x576046` | **FLOAT_MULT** | `(unique, 0x10000d3c, 4)` | `(unique, 0x10000d44, 4), (const, 0x3e649249, 4)` | Floating-point multiplication |
| | | | | | |
| 2577 | `0x57604c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 2578 | `0x57604c` | **MULTIEQUAL** | `(unique, 0x10000d38, 4)` | `(unique, 0x10000d34, 4), (unique, 0x10000d3c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2579 | `0x57604e` | **CBRANCH** | `` | `(ram, 0x576058, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2580 | `0x576050` | **COPY** | `(unique, 0x10000d48, 4)` | `(const, 0x42be0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2581 | `0x576056` | **BRANCH** | `` | `(ram, 0x576064, 1)` | Unconditional jump to target address |
| | | | | | |
| 2582 | `0x576058` | **INT2FLOAT** | `(unique, 0x10000d58, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2583 | `0x57605e` | **FLOAT_MULT** | `(unique, 0x10000d50, 4)` | `(unique, 0x10000d58, 4), (const, 0x3e180000, 4)` | Floating-point multiplication |
| | | | | | |
| 2584 | `0x576064` | **MULTIEQUAL** | `(unique, 0x10000d4c, 4)` | `(unique, 0x10000d48, 4), (unique, 0x10000d50, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2585 | `0x57607f` | **INT2FLOAT** | `(unique, 0x100006af, 4)` | `(stack, 0xffffffffffffffd4, 4)` | P-code operation |
| | | | | | |
| 2586 | `0x576087` | **CALL** | `(unique, 0x10000fe3, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 2587 | `0x576087` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x576087` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x576087` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x576087` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x576087` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x576087` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x576087` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x576087` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x576087` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x576087` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2597 | `0x576087` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2598 | `0x576087` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2599 | `0x576087` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2600 | `0x576087` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2601 | `0x576087` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2602 | `0x576087` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2603 | `0x576087` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000d4c, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2604 | `0x576087` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100006af, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2605 | `0x576087` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000d24, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2606 | `0x576087` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000d38, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified thro... |
| 2607 | `0x576087` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000fe3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2608 | `0x57608c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2609 | `0x57609a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2610 | `0x5760a1` | **CALL** | `` | `(ram, 0x573ee0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 2611 | `0x5760a1` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2612 | `0x5760a1` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2613 | `0x5760a1` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2614 | `0x5760a1` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2615 | `0x5760a1` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2616 | `0x5760a1` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2617 | `0x5760a1` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2618 | `0x5760a1` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2619 | `0x5760a1` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2620 | `0x5760a1` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2621 | `0x5760a1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2622 | `0x5760a1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2623 | `0x5760a1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2624 | `0x5760a1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x5760a1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x5760a1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x5760a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x5760a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x5760a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x5760a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified thro... |
| 2631 | `0x5760a1` | **COPY** | `(unique, 0x10000d81, 4)` | `(const, 0x865334, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2632 | `0x5760ab` | **INT_ADD** | `(unique, 0x10000fe7, 4)` | `(ram, 0xc17044, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 2633 | `0x5760ab` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000fe7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2634 | `0x5760b2` | **INT2FLOAT** | `(unique, 0x100006d7, 4)` | `(unique, 0x10000feb, 4)` | P-code operation |
| 2635 | `0x5760b2` | **CAST** | `(unique, 0x10000feb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2636 | `0x5760ba` | **CALL** | `` | `(ram, 0x7194d0, 8), (unique, 0x100006d7, 4)` | Direct function call |
| 2637 | `0x5760ba` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2638 | `0x5760ba` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2639 | `0x5760ba` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2640 | `0x5760ba` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2641 | `0x5760ba` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x5760ba` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2643 | `0x5760ba` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2644 | `0x5760ba` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2645 | `0x5760ba` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2646 | `0x5760ba` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x5760ba` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2648 | `0x5760ba` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2649 | `0x5760ba` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2650 | `0x5760ba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2651 | `0x5760ba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2652 | `0x5760ba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2653 | `0x5760ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2654 | `0x5760ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2655 | `0x5760ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2656 | `0x5760ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2657 | `0x5760c4` | **CALL** | `` | `(ram, 0x7194f0, 8), (const, 0x42a80000, 4)` | Direct function call |
| 2658 | `0x5760c4` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2659 | `0x5760c4` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2660 | `0x5760c4` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2661 | `0x5760c4` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2662 | `0x5760c4` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x5760c4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x5760c4` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x5760c4` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x5760c4` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x5760c4` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x5760c4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x5760c4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x5760c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x5760c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x5760c4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x5760c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x5760c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x5760c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x5760c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x5760c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2678 | `0x5760cb` | **CALL** | `` | `(ram, 0x719570, 8), (const, 0x1, 4)` | Direct function call |
| 2679 | `0x5760cb` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x5760cb` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 2681 | `0x5760cb` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 2682 | `0x5760cb` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x5760cb` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x5760cb` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x5760cb` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x5760cb` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x5760cb` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x5760cb` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x5760cb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 2690 | `0x5760cb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 2691 | `0x5760cb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 2692 | `0x5760cb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x5760cb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x5760cb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 2695 | `0x5760cb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 2696 | `0x5760cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 2697 | `0x5760cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| 2698 | `0x5760cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2699 | `0x5760e2` | **CALL** | `(unique, 0x10000fef, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 2700 | `0x5760e2` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x5760e2` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x5760e2` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x5760e2` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x5760e2` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x5760e2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x5760e2` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x5760e2` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x5760e2` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x5760e2` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x5760e2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x5760e2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x5760e2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x5760e2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x5760e2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x5760e2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x5760e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2717 | `0x5760e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2718 | `0x5760e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x5760e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x5760e2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000fef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2721 | `0x5760e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2722 | `0x5760ea` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| 2723 | `0x5760ea` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x5760ea` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2725 | `0x5760ea` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2726 | `0x5760ea` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2727 | `0x5760ea` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2728 | `0x5760ea` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2729 | `0x5760ea` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x5760ea` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x5760ea` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x5760ea` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x5760ea` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x5760ea` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x5760ea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x5760ea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x5760ea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x5760ea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x5760ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x5760ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x5760ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| 2742 | `0x5760ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2743 | `0x5760f1` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x1, 4)` | Direct function call |
| 2744 | `0x5760f1` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2745 | `0x5760f1` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2746 | `0x5760f1` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2747 | `0x5760f1` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2748 | `0x5760f1` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2749 | `0x5760f1` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2750 | `0x5760f1` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2751 | `0x5760f1` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2752 | `0x5760f1` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2753 | `0x5760f1` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2754 | `0x5760f1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2755 | `0x5760f1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2756 | `0x5760f1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x5760f1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x5760f1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x5760f1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x5760f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2761 | `0x5760f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2762 | `0x5760f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x5760f1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2764 | `0x5760f8` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x2, 4)` | Direct function call |
| 2765 | `0x5760f8` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x5760f8` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x5760f8` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x5760f8` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x5760f8` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x5760f8` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x5760f8` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x5760f8` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x5760f8` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x5760f8` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x5760f8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 2776 | `0x5760f8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 2777 | `0x5760f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 2778 | `0x5760f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 2779 | `0x5760f8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 2780 | `0x5760f8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 2781 | `0x5760f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 2782 | `0x5760f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 2783 | `0x5760f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| 2784 | `0x5760f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2785 | `0x576105` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2786 | `0x576107` | **CBRANCH** | `` | `(ram, 0x576113, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2787 | `0x576109` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3f0ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2788 | `0x576111` | **BRANCH** | `` | `(ram, 0x576123, 1)` | Unconditional jump to target address |
| | | | | | |
| 2789 | `0x576113` | **INT2FLOAT** | `(unique, 0x10000d64, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 2790 | `0x576119` | **FLOAT_MULT** | `(unique, 0x10000d60, 4)` | `(unique, 0x10000d64, 4), (const, 0x3aa0ea0f, 4)` | Floating-point multiplication |
| | | | | | |
| 2791 | `0x576123` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17044, 4), (const, 0x280, 4)` | Integer equality comparison (==) |
| 2792 | `0x576123` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000d60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2793 | `0x576129` | **CBRANCH** | `` | `(ram, 0x576135, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2794 | `0x57612b` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2795 | `0x576133` | **BRANCH** | `` | `(ram, 0x576145, 1)` | Unconditional jump to target address |
| | | | | | |
| 2796 | `0x576135` | **INT2FLOAT** | `(unique, 0x10000d70, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 2797 | `0x57613b` | **FLOAT_MULT** | `(unique, 0x10000d6c, 4)` | `(unique, 0x10000d70, 4), (const, 0x39f5c290, 4)` | Floating-point multiplication |
| | | | | | |
| 2798 | `0x576145` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000d6c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2799 | `0x57614f` | **CALL** | `` | `(ram, 0x719380, 8), (stack, 0xffffffffffffffd8, 4), (stac...` | Direct function call |
| 2800 | `0x57614f` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2801 | `0x57614f` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x57614f` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2803 | `0x57614f` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x57614f` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2805 | `0x57614f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x57614f` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x57614f` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x57614f` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x57614f` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x57614f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2811 | `0x57614f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x57614f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x57614f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2814 | `0x57614f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2815 | `0x57614f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x57614f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x57614f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x57614f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x57614f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2820 | `0x57616f` | **CALL** | `(unique, 0x10000ff3, 4)` | `(ram, 0x7170c0, 8), (const, 0xac, 4), (const, 0xcb, 4), (...` | Direct function call |
| 2821 | `0x57616f` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x57616f` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x57616f` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x57616f` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x57616f` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x57616f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x57616f` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x57616f` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x57616f` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x57616f` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x57616f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x57616f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x57616f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x57616f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2835 | `0x57616f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x57616f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x57616f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x57616f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x57616f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x57616f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc84, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x57616f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ff3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2842 | `0x576174` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 2843 | `0x576177` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| 2844 | `0x576177` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x576177` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x576177` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x576177` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x576177` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x576177` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x576177` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2851 | `0x576177` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x576177` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x576177` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x576177` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x576177` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x576177` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x576177` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x576177` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x576177` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2860 | `0x576177` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2861 | `0x576177` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2862 | `0x576177` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 2863 | `0x576177` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2864 | `0x57619c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2865 | `0x57619c` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x57619c` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x57619c` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x57619c` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x57619c` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 2870 | `0x57619c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 2871 | `0x57619c` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 2872 | `0x57619c` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 2873 | `0x57619c` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 2874 | `0x57619c` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 2875 | `0x57619c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 2876 | `0x57619c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x57619c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 2878 | `0x57619c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 2879 | `0x57619c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 2880 | `0x57619c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x57619c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x57619c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x57619c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x57619c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2885 | `0x5761c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2886 | `0x5761c3` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2887 | `0x5761c3` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x5761c3` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2889 | `0x5761c3` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2890 | `0x5761c3` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x5761c3` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2892 | `0x5761c3` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2893 | `0x5761c3` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2894 | `0x5761c3` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2895 | `0x5761c3` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2896 | `0x5761c3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2897 | `0x5761c3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2898 | `0x5761c3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2899 | `0x5761c3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2900 | `0x5761c3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2901 | `0x5761c3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2902 | `0x5761c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2903 | `0x5761c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2904 | `0x5761c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 2905 | `0x5761c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2906 | `0x5761c8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2907 | `0x5761d3` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xba86b8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2908 | `0x5761d3` | **CBRANCH** | `` | `(ram, 0x576291, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2909 | `0x5761e0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2910 | `0x5761e0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x10000ff7, 2)` | Sign-extend integer to a larger bit-width |
| 2911 | `0x5761e0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2912 | `0x5761e0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2913 | `0x5761e0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 2914 | `0x5761e0` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 2915 | `0x5761e0` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 2916 | `0x5761e0` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2917 | `0x5761e0` | **MULTIEQUAL** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (ram, 0xb7329c, 2)` | SSA phi-node: merge values from multiple contro... |
| 2918 | `0x5761e0` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 2919 | `0x5761e0` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2920 | `0x5761e0` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2921 | `0x5761e0` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1)` | SSA phi-node: merge values from multiple contro... |
| 2922 | `0x5761e0` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4)` | SSA phi-node: merge values from multiple contro... |
| 2923 | `0x5761e0` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 2924 | `0x5761e0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 2925 | `0x5761e0` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 2926 | `0x5761e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2927 | `0x5761e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2928 | `0x5761e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2929 | `0x5761e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 2930 | `0x5761e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2931 | `0x5761e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2932 | `0x5761e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2933 | `0x5761e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2934 | `0x5761e0` | **PTRSUB** | `(unique, 0x10000d8d, 4)` | `(const, 0x0, 4), (const, 0xba8318, 4)` | Pointer subtraction or struct field offset access |
| 2935 | `0x5761e0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000d8d, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| 2936 | `0x5761e0` | **CAST** | `(unique, 0x10000ff7, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 2937 | `0x5761eb` | **CALL** | `` | `(ram, 0x5828a0, 8), (register, 0x14, 4), (register, 0xc, ...` | Direct function call |
| 2938 | `0x5761eb` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x5761eb` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2940 | `0x5761eb` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2941 | `0x5761eb` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x5761eb` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x5761eb` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2944 | `0x5761eb` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2945 | `0x5761eb` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2946 | `0x5761eb` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2947 | `0x5761eb` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2948 | `0x5761eb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2949 | `0x5761eb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2950 | `0x5761eb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2951 | `0x5761eb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2952 | `0x5761eb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2953 | `0x5761eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2954 | `0x5761eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2955 | `0x5761eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x5761eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| 2957 | `0x5761eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2958 | `0x5761f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2959 | `0x5761f9` | **CBRANCH** | `` | `(ram, 0x57624e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2960 | `0x57621b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2961 | `0x57621b` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x57621b` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x57621b` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x57621b` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x57621b` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x57621b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x57621b` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x57621b` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x57621b` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2970 | `0x57621b` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2971 | `0x57621b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2972 | `0x57621b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2973 | `0x57621b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2974 | `0x57621b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x57621b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2976 | `0x57621b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2977 | `0x57621b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2978 | `0x57621b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2979 | `0x57621b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| 2980 | `0x57621b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2981 | `0x576222` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2982 | `0x57622c` | **CBRANCH** | `` | `(ram, 0x57623b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2983 | `0x576234` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2984 | `0x576234` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| 2985 | `0x576234` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| 2986 | `0x576234` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| 2987 | `0x576234` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| 2988 | `0x576234` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| 2989 | `0x576234` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| 2990 | `0x576234` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| 2991 | `0x576234` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| 2992 | `0x576234` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| 2993 | `0x576234` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| 2994 | `0x576234` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| 2995 | `0x576234` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| 2996 | `0x576234` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| 2997 | `0x576234` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| 2998 | `0x576234` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| 2999 | `0x576234` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| 3000 | `0x576234` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| 3001 | `0x576234` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| 3002 | `0x576234` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| 3003 | `0x576234` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3004 | `0x576239` | **BRANCH** | `` | `(ram, 0x57627b, 1)` | Unconditional jump to target address |
| | | | | | |
| 3005 | `0x576247` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 3006 | `0x576247` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| 3007 | `0x576247` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| 3008 | `0x576247` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| 3009 | `0x576247` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| 3010 | `0x576247` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| 3011 | `0x576247` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x576247` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x576247` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x576247` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x576247` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x576247` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x576247` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x576247` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x576247` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x576247` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x576247` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x576247` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x576247` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x576247` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| 3025 | `0x576247` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3026 | `0x57624c` | **BRANCH** | `` | `(ram, 0x57627b, 1)` | Unconditional jump to target address |
| | | | | | |
| 3027 | `0x576274` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 3028 | `0x576274` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3029 | `0x576274` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3030 | `0x576274` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3031 | `0x576274` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3032 | `0x576274` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3033 | `0x576274` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3034 | `0x576274` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3035 | `0x576274` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3036 | `0x576274` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3037 | `0x576274` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3038 | `0x576274` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3039 | `0x576274` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3040 | `0x576274` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3041 | `0x576274` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3042 | `0x576274` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3043 | `0x576274` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x576274` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3045 | `0x576274` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3046 | `0x576274` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| 3047 | `0x576274` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3048 | `0x57627b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3049 | `0x57627b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 3050 | `0x57627b` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 3051 | `0x57627b` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 3052 | `0x57627b` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2), (ram, 0xb7325c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3053 | `0x57627b` | **MULTIEQUAL** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (ram, 0xb7329c, 2), (ram, 0xb7329c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3054 | `0x57627b` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 3055 | `0x57627b` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3056 | `0x57627b` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4), (ram, 0xba372c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3057 | `0x57627b` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1), (ram, 0xba8270, 1)` | SSA phi-node: merge values from multiple contro... |
| 3058 | `0x57627b` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4), (ram, 0xba8274, 4)` | SSA phi-node: merge values from multiple contro... |
| 3059 | `0x57627b` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2), (ram, 0xba86b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 3060 | `0x57627b` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 3061 | `0x57627b` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 3062 | `0x57627b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3063 | `0x57627b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3064 | `0x57627b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3065 | `0x57627b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3066 | `0x57627b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3067 | `0x57627b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3068 | `0x57627b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3069 | `0x57627b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3070 | `0x57627d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xba86b8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3071 | `0x576284` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 3072 | `0x57628b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x10000ff9, 4)` | Signed integer less-than (<) |
| 3073 | `0x57628b` | **CBRANCH** | `` | `(ram, 0x5761e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 3074 | `0x57628b` | **CAST** | `(unique, 0x10000ff9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3075 | `0x576291` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1), (ram, 0xa444a1, 1...` | SSA phi-node: merge values from multiple contro... |
| 3076 | `0x576291` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1), (ram, 0xa444a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 3077 | `0x576291` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2), (ram, 0xb7325c, 2...` | SSA phi-node: merge values from multiple contro... |
| 3078 | `0x576291` | **MULTIEQUAL** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (ram, 0xb7329c, 2), (ram, 0xb7329c, 2...` | SSA phi-node: merge values from multiple contro... |
| 3079 | `0x576291` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1...` | SSA phi-node: merge values from multiple contro... |
| 3080 | `0x576291` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3081 | `0x576291` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4), (ram, 0xba372c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3082 | `0x576291` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1), (ram, 0xba8270, 1...` | SSA phi-node: merge values from multiple contro... |
| 3083 | `0x576291` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4), (ram, 0xba8274, 4...` | SSA phi-node: merge values from multiple contro... |
| 3084 | `0x576291` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2), (ram, 0xba86b8, 2...` | SSA phi-node: merge values from multiple contro... |
| 3085 | `0x576291` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 3086 | `0x576291` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 3087 | `0x576291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3088 | `0x576291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3089 | `0x576291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3090 | `0x576291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3091 | `0x576291` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3092 | `0x576291` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3093 | `0x576291` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3094 | `0x576291` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3095 | `0x576296` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba8270, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3096 | `0x576298` | **CBRANCH** | `` | `(ram, 0x5762ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3097 | `0x57629c` | **INT_ADD** | `(unique, 0x10000ffd, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 3098 | `0x57629c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3099 | `0x57629c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ffd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3100 | `0x57629f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 3101 | `0x5762a1` | **CBRANCH** | `` | `(ram, 0x5762ac, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3102 | `0x5762a4` | **CALL** | `` | `(ram, 0x582630, 8), (unique, 0x17000, 1)` | Direct function call |
| 3103 | `0x5762a4` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 3104 | `0x5762a4` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 3105 | `0x5762a4` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 3106 | `0x5762a4` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 3107 | `0x5762a4` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 3108 | `0x5762a4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 3109 | `0x5762a4` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 3110 | `0x5762a4` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 3111 | `0x5762a4` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 3112 | `0x5762a4` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 3113 | `0x5762a4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 3114 | `0x5762a4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 3115 | `0x5762a4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 3116 | `0x5762a4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 3117 | `0x5762a4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 3118 | `0x5762a4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 3119 | `0x5762a4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 3120 | `0x5762a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 3121 | `0x5762a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| 3122 | `0x5762a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3123 | `0x5762ac` | **INT_ADD** | `(unique, 0x10001001, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 3124 | `0x5762ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 3125 | `0x5762ac` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 3126 | `0x5762ac` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1), (ram, 0xa444a1, 1...` | SSA phi-node: merge values from multiple contro... |
| 3127 | `0x5762ac` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 3128 | `0x5762ac` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1), (ram, 0xa444a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 3129 | `0x5762ac` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 3130 | `0x5762ac` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2), (ram, 0xb7325c, 2...` | SSA phi-node: merge values from multiple contro... |
| 3131 | `0x5762ac` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 3132 | `0x5762ac` | **MULTIEQUAL** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (ram, 0xb7329c, 2), (ram, 0xb7329c, 2...` | SSA phi-node: merge values from multiple contro... |
| 3133 | `0x5762ac` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 3134 | `0x5762ac` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1...` | SSA phi-node: merge values from multiple contro... |
| 3135 | `0x5762ac` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 3136 | `0x5762ac` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3137 | `0x5762ac` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 3138 | `0x5762ac` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4), (ram, 0xba372c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3139 | `0x5762ac` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 3140 | `0x5762ac` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1), (ram, 0xba8270, 1...` | SSA phi-node: merge values from multiple contro... |
| 3141 | `0x5762ac` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 3142 | `0x5762ac` | **MULTIEQUAL** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (ram, 0xba8274, 4), (ram, 0xba8274, 4...` | SSA phi-node: merge values from multiple contro... |
| 3143 | `0x5762ac` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 3144 | `0x5762ac` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2), (ram, 0xba86b8, 2...` | SSA phi-node: merge values from multiple contro... |
| 3145 | `0x5762ac` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 3146 | `0x5762ac` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 3147 | `0x5762ac` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd93, 4)` | Indirect effect: value implicitly modified thro... |
| 3148 | `0x5762ac` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 3149 | `0x5762ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3150 | `0x5762ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3151 | `0x5762ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 3152 | `0x5762ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3153 | `0x5762ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3154 | `0x5762ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3155 | `0x5762ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3156 | `0x5762ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001001, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3157 | `0x5762b6` | **INT_ADD** | `(unique, 0x10001005, 4)` | `(ram, 0xc17044, 4), (const, 0xfffffff6, 4)` | Integer addition |
| 3158 | `0x5762b6` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10001005, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3159 | `0x5762bd` | **INT2FLOAT** | `(unique, 0x1000079d, 4)` | `(unique, 0x10001009, 4)` | P-code operation |
| 3160 | `0x5762bd` | **CAST** | `(unique, 0x10001009, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3161 | `0x5762c5` | **CALL** | `` | `(ram, 0x7194d0, 8), (unique, 0x1000079d, 4)` | Direct function call |
| 3162 | `0x5762c5` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3163 | `0x5762c5` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3164 | `0x5762c5` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3165 | `0x5762c5` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3166 | `0x5762c5` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3167 | `0x5762c5` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3168 | `0x5762c5` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3169 | `0x5762c5` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3170 | `0x5762c5` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3171 | `0x5762c5` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3172 | `0x5762c5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3173 | `0x5762c5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3174 | `0x5762c5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3175 | `0x5762c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3176 | `0x5762c5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3177 | `0x5762c5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x4, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3178 | `0x5762c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3179 | `0x5762c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3180 | `0x5762c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| 3181 | `0x5762c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3182 | `0x5762cf` | **CALL** | `` | `(ram, 0x7194f0, 8), (const, 0x41200000, 4)` | Direct function call |
| 3183 | `0x5762cf` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 3184 | `0x5762cf` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 3185 | `0x5762cf` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 3186 | `0x5762cf` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 3187 | `0x5762cf` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 3188 | `0x5762cf` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 3189 | `0x5762cf` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 3190 | `0x5762cf` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 3191 | `0x5762cf` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 3192 | `0x5762cf` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 3193 | `0x5762cf` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 3194 | `0x5762cf` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 3195 | `0x5762cf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 3196 | `0x5762cf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 3197 | `0x5762cf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 3198 | `0x5762cf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 3199 | `0x5762cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 3200 | `0x5762cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 3201 | `0x5762cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| 3202 | `0x5762cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3203 | `0x5762d4` | **INT_ADD** | `(unique, 0x1000100d, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 3204 | `0x5762d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3205 | `0x5762d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000100d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3206 | `0x5762da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3207 | `0x5762dc` | **CBRANCH** | `` | `(ram, 0x576307, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3208 | `0x5762de` | **INT_ADD** | `(unique, 0x10001011, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 3209 | `0x5762de` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3210 | `0x5762de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3211 | `0x5762e1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 3212 | `0x5762e5` | **CBRANCH** | `` | `(ram, 0x5762fd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3213 | `0x5762ec` | **CALL** | `` | `(ram, 0x57e240, 8), (unique, 0x10000d7d, 4)` | Direct function call |
| 3214 | `0x5762ec` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3215 | `0x5762ec` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3216 | `0x5762ec` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3217 | `0x5762ec` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3218 | `0x5762ec` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3219 | `0x5762ec` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3220 | `0x5762ec` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3221 | `0x5762ec` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3222 | `0x5762ec` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3223 | `0x5762ec` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3224 | `0x5762ec` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3225 | `0x5762ec` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3226 | `0x5762ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3227 | `0x5762ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3228 | `0x5762ec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3229 | `0x5762ec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3230 | `0x5762ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3231 | `0x5762ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3232 | `0x5762ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3233 | `0x5762ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdee, 4)` | Indirect effect: value implicitly modified thro... |
| 3234 | `0x5762ec` | **COPY** | `(unique, 0x10000d7d, 4)` | `(const, 0x86531c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3235 | `0x5762f1` | **INT_ADD** | `(unique, 0x10001015, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 3236 | `0x5762f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 3237 | `0x5762f1` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xdf1, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x5762f1` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xdf1, 4)` | Indirect effect: value implicitly modified thro... |
| 3239 | `0x5762f1` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xdf1, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x5762f1` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xdf1, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x5762f1` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xdf1, 4)` | Indirect effect: value implicitly modified thro... |
| 3242 | `0x5762f1` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xdf1, 4)` | Indirect effect: value implicitly modified thro... |
| 3243 | `0x5762f1` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xdf1, 4)` | Indirect effect: value implicitly modified thro... |
| 3244 | `0x5762f1` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xdf1, 4)` | Indirect effect: value implicitly modified thro... |
| 3245 | `0x5762f1` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xdf1, 4)` | Indirect effect: value implicitly modified thro... |
| 3246 | `0x5762f1` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xdf1, 4)` | Indirect effect: value implicitly modified thro... |
| 3247 | `0x5762f1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xdf1, 4)` | Indirect effect: value implicitly modified thro... |
| 3248 | `0x5762f1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xdf1, 4)` | Indirect effect: value implicitly modified thro... |
| 3249 | `0x5762f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3250 | `0x5762fc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3251 | `0x5762fc` | **COPY** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1)` | Direct copy/assignment of a value |
| 3252 | `0x5762fc` | **COPY** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1)` | Direct copy/assignment of a value |
| 3253 | `0x5762fc` | **COPY** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2)` | Direct copy/assignment of a value |
| 3254 | `0x5762fc` | **COPY** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2)` | Direct copy/assignment of a value |
| 3255 | `0x5762fc` | **COPY** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1)` | Direct copy/assignment of a value |
| 3256 | `0x5762fc` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 3257 | `0x5762fc` | **COPY** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4)` | Direct copy/assignment of a value |
| 3258 | `0x5762fc` | **COPY** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1)` | Direct copy/assignment of a value |
| 3259 | `0x5762fc` | **COPY** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4)` | Direct copy/assignment of a value |
| 3260 | `0x5762fc` | **COPY** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2)` | Direct copy/assignment of a value |
| 3261 | `0x5762fc` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 3262 | `0x5762fc` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3263 | `0x576302` | **CALL** | `` | `(ram, 0x57e240, 8), (unique, 0x10000d79, 4)` | Direct function call |
| 3264 | `0x576302` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3265 | `0x576302` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3266 | `0x576302` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3267 | `0x576302` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3268 | `0x576302` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3269 | `0x576302` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3270 | `0x576302` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3271 | `0x576302` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3272 | `0x576302` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3273 | `0x576302` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3274 | `0x576302` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3275 | `0x576302` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3276 | `0x576302` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3277 | `0x576302` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3278 | `0x576302` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3279 | `0x576302` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3280 | `0x576302` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3281 | `0x576302` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3282 | `0x576302` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3283 | `0x576302` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe13, 4)` | Indirect effect: value implicitly modified thro... |
| 3284 | `0x576302` | **COPY** | `(unique, 0x10000d79, 4)` | `(const, 0x865314, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3285 | `0x576307` | **INT_ADD** | `(unique, 0x10001019, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 3286 | `0x576307` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 3287 | `0x576307` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 3288 | `0x576307` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 3289 | `0x576307` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 3290 | `0x576307` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 3291 | `0x576307` | **INDIRECT** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 3292 | `0x576307` | **MULTIEQUAL** | `(ram, 0xb7325c, 2)` | `(ram, 0xb7325c, 2), (ram, 0xb7325c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3293 | `0x576307` | **INDIRECT** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 3294 | `0x576307` | **MULTIEQUAL** | `(ram, 0xb7329c, 2)` | `(ram, 0xb7329c, 2), (ram, 0xb7329c, 2)` | SSA phi-node: merge values from multiple contro... |
| 3295 | `0x576307` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 3296 | `0x576307` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 3297 | `0x576307` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 3298 | `0x576307` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3299 | `0x576307` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 3300 | `0x576307` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3301 | `0x576307` | **INDIRECT** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |
| 3302 | `0x576307` | **MULTIEQUAL** | `(ram, 0xba8270, 1)` | `(ram, 0xba8270, 1), (ram, 0xba8270, 1)` | SSA phi-node: merge values from multiple contro... |
| 3303 | `0x576307` | **INDIRECT** | `(ram, 0xba8274, 4)` | `(ram, 0xba8274, 4), (const, 0xe16, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_5.md)