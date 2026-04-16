_Part 4 of 5_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2460 | `0x6da297` | **CBRANCH** | `` | `(ram, 0x6da2c7, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2461 | `0x6da299` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2462 | `0x6da2a6` | **CBRANCH** | `` | `(ram, 0x6da2c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2463 | `0x6da2aa` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fbd0, 8)` | Direct function call |
| 2464 | `0x6da2aa` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x15c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2465 | `0x6da2aa` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x15c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2466 | `0x6da2aa` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x15c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2467 | `0x6da2aa` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x15c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2468 | `0x6da2aa` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x15c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2469 | `0x6da2aa` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x15c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2470 | `0x6da2aa` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x15c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2471 | `0x6da2aa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x15c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2472 | `0x6da2aa` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x15c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x6da2aa` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x15c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x6da2aa` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x15c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x6da2aa` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x15c9, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x6da2aa` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x15c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2477 | `0x6da2af` | **INT_SEXT** | `(unique, 0x100023e1, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 2478 | `0x6da2af` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100023e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2479 | `0x6da2c7` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2480 | `0x6da2c7` | **MULTIEQUAL** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2481 | `0x6da2c7` | **MULTIEQUAL** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2482 | `0x6da2c7` | **MULTIEQUAL** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2483 | `0x6da2c7` | **MULTIEQUAL** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2484 | `0x6da2c7` | **MULTIEQUAL** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2485 | `0x6da2c7` | **MULTIEQUAL** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (ram, 0x8d3670, 4), (ram, 0x8d3670, 4)` | SSA phi-node: merge values from multiple contro... |
| 2486 | `0x6da2c7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2487 | `0x6da2c7` | **MULTIEQUAL** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (ram, 0xc1c970, 1), (ram, 0xc1c970, 1)` | SSA phi-node: merge values from multiple contro... |
| 2488 | `0x6da2c7` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2489 | `0x6da2c7` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2490 | `0x6da2c7` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2491 | `0x6da2c7` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2492 | `0x6da2ce` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x260, 4), (const, 0xc61c3ff6, 4)` | Floating-point equality comparison |
| | | | | | |
| 2493 | `0x6da2d9` | **CBRANCH** | `` | `(ram, 0x6da30b, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2494 | `0x6da2db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10002303, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2495 | `0x6da2e8` | **CBRANCH** | `` | `(ram, 0x6da30b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2496 | `0x6da2ec` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fb80, 8)` | Direct function call |
| 2497 | `0x6da2ec` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 2498 | `0x6da2ec` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 2499 | `0x6da2ec` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 2500 | `0x6da2ec` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 2501 | `0x6da2ec` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 2502 | `0x6da2ec` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 2503 | `0x6da2ec` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 2504 | `0x6da2ec` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 2505 | `0x6da2ec` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x6da2ec` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x6da2ec` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x6da2ec` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| 2509 | `0x6da2ec` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x162d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2510 | `0x6da2f1` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2511 | `0x6da2f4` | **INT_2COMP** | `(unique, 0x100023e5, 4)` | `(register, 0x8, 4)` | Two's complement negation (unary minus) |
| 2512 | `0x6da2f4` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100023e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2513 | `0x6da30b` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2514 | `0x6da30b` | **MULTIEQUAL** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2515 | `0x6da30b` | **MULTIEQUAL** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2516 | `0x6da30b` | **MULTIEQUAL** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2517 | `0x6da30b` | **MULTIEQUAL** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2518 | `0x6da30b` | **MULTIEQUAL** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2519 | `0x6da30b` | **MULTIEQUAL** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (ram, 0x8d3670, 4), (ram, 0x8d3670, 4)` | SSA phi-node: merge values from multiple contro... |
| 2520 | `0x6da30b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2521 | `0x6da30b` | **MULTIEQUAL** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (ram, 0xc1c970, 1), (ram, 0xc1c970, 1)` | SSA phi-node: merge values from multiple contro... |
| 2522 | `0x6da30b` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2523 | `0x6da30b` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2524 | `0x6da30b` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2525 | `0x6da30b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2526 | `0x6da312` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x258, 4), (const, 0xc61c3ff6, 4)` | Floating-point equality comparison |
| | | | | | |
| 2527 | `0x6da31d` | **CBRANCH** | `` | `(ram, 0x6da468, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2528 | `0x6da323` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10002303, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2529 | `0x6da330` | **CBRANCH** | `` | `(ram, 0x6da468, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2530 | `0x6da338` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fe10, 8)` | Direct function call |
| 2531 | `0x6da338` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x169a, 4)` | Indirect effect: value implicitly modified thro... |
| 2532 | `0x6da338` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x169a, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x6da338` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x169a, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x6da338` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x169a, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x6da338` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x169a, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x6da338` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x169a, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x6da338` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x169a, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x6da338` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x169a, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x6da338` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x169a, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x6da338` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x169a, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x6da338` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x169a, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x6da338` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x169a, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x6da338` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x169a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2544 | `0x6da33d` | **INT_AND** | `(unique, 0x100023e9, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| 2545 | `0x6da33d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100023e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2546 | `0x6da351` | **CALL** | `` | `(ram, 0x53fdd0, 8)` | Direct function call |
| 2547 | `0x6da351` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x6da351` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x6da351` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x6da351` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2551 | `0x6da351` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2552 | `0x6da351` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2553 | `0x6da351` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2554 | `0x6da351` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2555 | `0x6da351` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2556 | `0x6da351` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2557 | `0x6da351` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2558 | `0x6da351` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| 2559 | `0x6da351` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2560 | `0x6da367` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc50, 8)` | Direct function call |
| 2561 | `0x6da367` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2562 | `0x6da367` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2563 | `0x6da367` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2564 | `0x6da367` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2565 | `0x6da367` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2566 | `0x6da367` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2567 | `0x6da367` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2568 | `0x6da367` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2569 | `0x6da367` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2570 | `0x6da367` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x6da367` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x6da367` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x6da367` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2574 | `0x6da36c` | **INT_SEXT** | `(unique, 0x100023ed, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 2575 | `0x6da36c` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100023ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2576 | `0x6da373` | **INT2FLOAT** | `(unique, 0x10001205, 4)` | `(unique, 0x100023f1, 4)` | P-code operation |
| 2577 | `0x6da373` | **CAST** | `(unique, 0x100023f1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2578 | `0x6da377` | **FLOAT_ABS** | `(unique, 0x10001201, 4)` | `(unique, 0x10001205, 4)` | Floating-point absolute value |
| | | | | | |
| 2579 | `0x6da381` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10001201, 4)` | Floating-point less-than |
| | | | | | |
| 2580 | `0x6da384` | **CBRANCH** | `` | `(ram, 0x6da468, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2581 | `0x6da38c` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc50, 8)` | Direct function call |
| 2582 | `0x6da38c` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x170a, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x6da38c` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x170a, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x6da38c` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x170a, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x6da38c` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x170a, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x6da38c` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x170a, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x6da38c` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x170a, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x6da38c` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x170a, 4)` | Indirect effect: value implicitly modified thro... |
| 2589 | `0x6da38c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x170a, 4)` | Indirect effect: value implicitly modified thro... |
| 2590 | `0x6da38c` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x170a, 4)` | Indirect effect: value implicitly modified thro... |
| 2591 | `0x6da38c` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x170a, 4)` | Indirect effect: value implicitly modified thro... |
| 2592 | `0x6da38c` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x170a, 4)` | Indirect effect: value implicitly modified thro... |
| 2593 | `0x6da38c` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x170a, 4)` | Indirect effect: value implicitly modified thro... |
| 2594 | `0x6da38c` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x4, 4), (const, 0x170a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2595 | `0x6da391` | **INT_SEXT** | `(unique, 0x100023f5, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 2596 | `0x6da391` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x100023f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2597 | `0x6da39c` | **BRANCH** | `` | `(ram, 0x6da45b, 1)` | Unconditional jump to target address |
| | | | | | |
| 2598 | `0x6da3a4` | **CBRANCH** | `` | `(ram, 0x6da3d4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2599 | `0x6da3a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2600 | `0x6da3b3` | **CBRANCH** | `` | `(ram, 0x6da3d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2601 | `0x6da3b7` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fbd0, 8)` | Direct function call |
| 2602 | `0x6da3b7` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x1f35, 4)` | Indirect effect: value implicitly modified thro... |
| 2603 | `0x6da3b7` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x1f35, 4)` | Indirect effect: value implicitly modified thro... |
| 2604 | `0x6da3b7` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x1f35, 4)` | Indirect effect: value implicitly modified thro... |
| 2605 | `0x6da3b7` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x1f35, 4)` | Indirect effect: value implicitly modified thro... |
| 2606 | `0x6da3b7` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x1f35, 4)` | Indirect effect: value implicitly modified thro... |
| 2607 | `0x6da3b7` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x1f35, 4)` | Indirect effect: value implicitly modified thro... |
| 2608 | `0x6da3b7` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x1f35, 4)` | Indirect effect: value implicitly modified thro... |
| 2609 | `0x6da3b7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f35, 4)` | Indirect effect: value implicitly modified thro... |
| 2610 | `0x6da3b7` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x1f35, 4)` | Indirect effect: value implicitly modified thro... |
| 2611 | `0x6da3b7` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1f35, 4)` | Indirect effect: value implicitly modified thro... |
| 2612 | `0x6da3b7` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1f35, 4)` | Indirect effect: value implicitly modified thro... |
| 2613 | `0x6da3b7` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1f35, 4)` | Indirect effect: value implicitly modified thro... |
| 2614 | `0x6da3b7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1f35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2615 | `0x6da3bc` | **INT_SEXT** | `(unique, 0x100023d9, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 2616 | `0x6da3bc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100023d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2617 | `0x6da3d4` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2618 | `0x6da3d4` | **MULTIEQUAL** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2619 | `0x6da3d4` | **MULTIEQUAL** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2620 | `0x6da3d4` | **MULTIEQUAL** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2621 | `0x6da3d4` | **MULTIEQUAL** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2622 | `0x6da3d4` | **MULTIEQUAL** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2623 | `0x6da3d4` | **MULTIEQUAL** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (ram, 0x8d3670, 4), (ram, 0x8d3670, 4)` | SSA phi-node: merge values from multiple contro... |
| 2624 | `0x6da3d4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2625 | `0x6da3d4` | **MULTIEQUAL** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (ram, 0xc1c970, 1), (ram, 0xc1c970, 1)` | SSA phi-node: merge values from multiple contro... |
| 2626 | `0x6da3d4` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2627 | `0x6da3d4` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2628 | `0x6da3d4` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2629 | `0x6da3d4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2630 | `0x6da3db` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x260, 4), (const, 0xc61c3ff6, 4)` | Floating-point equality comparison |
| | | | | | |
| 2631 | `0x6da3e6` | **CBRANCH** | `` | `(ram, 0x6da410, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2632 | `0x6da3e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10002303, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2633 | `0x6da3f5` | **CBRANCH** | `` | `(ram, 0x6da410, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2634 | `0x6da3f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fdd0, 8)` | Direct function call |
| 2635 | `0x6da3f9` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2636 | `0x6da3f9` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2637 | `0x6da3f9` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2638 | `0x6da3f9` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2639 | `0x6da3f9` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2640 | `0x6da3f9` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2641 | `0x6da3f9` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x6da3f9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2643 | `0x6da3f9` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2644 | `0x6da3f9` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2645 | `0x6da3f9` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2646 | `0x6da3f9` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| 2647 | `0x6da3f9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1f99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2648 | `0x6da3fe` | **INT_AND** | `(unique, 0x100023dd, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| 2649 | `0x6da3fe` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100023dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2650 | `0x6da410` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2651 | `0x6da410` | **MULTIEQUAL** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2652 | `0x6da410` | **MULTIEQUAL** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2653 | `0x6da410` | **MULTIEQUAL** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2654 | `0x6da410` | **MULTIEQUAL** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2655 | `0x6da410` | **MULTIEQUAL** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2656 | `0x6da410` | **MULTIEQUAL** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (ram, 0x8d3670, 4), (ram, 0x8d3670, 4)` | SSA phi-node: merge values from multiple contro... |
| 2657 | `0x6da410` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2658 | `0x6da410` | **MULTIEQUAL** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (ram, 0xc1c970, 1), (ram, 0xc1c970, 1)` | SSA phi-node: merge values from multiple contro... |
| 2659 | `0x6da410` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2660 | `0x6da410` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2661 | `0x6da410` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2662 | `0x6da410` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2663 | `0x6da417` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x258, 4), (const, 0xc61c3ff6, 4)` | Floating-point equality comparison |
| | | | | | |
| 2664 | `0x6da422` | **CBRANCH** | `` | `(ram, 0x6da468, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2665 | `0x6da424` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10002303, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2666 | `0x6da431` | **CBRANCH** | `` | `(ram, 0x6da468, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2667 | `0x6da435` | **CALL** | `` | `(ram, 0x53fe10, 8)` | Direct function call |
| 2668 | `0x6da435` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x1ffa, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x6da435` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x1ffa, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x6da435` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x1ffa, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x6da435` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x1ffa, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x6da435` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x1ffa, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x6da435` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x1ffa, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x6da435` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x1ffa, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x6da435` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ffa, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x6da435` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x1ffa, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x6da435` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1ffa, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x6da435` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1ffa, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x6da435` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1ffa, 4)` | Indirect effect: value implicitly modified thro... |
| 2680 | `0x6da435` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ffa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2681 | `0x6da44b` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fb80, 8)` | Direct function call |
| 2682 | `0x6da44b` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x200b, 4)` | Indirect effect: value implicitly modified thro... |
| 2683 | `0x6da44b` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x200b, 4)` | Indirect effect: value implicitly modified thro... |
| 2684 | `0x6da44b` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x200b, 4)` | Indirect effect: value implicitly modified thro... |
| 2685 | `0x6da44b` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x200b, 4)` | Indirect effect: value implicitly modified thro... |
| 2686 | `0x6da44b` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x200b, 4)` | Indirect effect: value implicitly modified thro... |
| 2687 | `0x6da44b` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x200b, 4)` | Indirect effect: value implicitly modified thro... |
| 2688 | `0x6da44b` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x200b, 4)` | Indirect effect: value implicitly modified thro... |
| 2689 | `0x6da44b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x200b, 4)` | Indirect effect: value implicitly modified thro... |
| 2690 | `0x6da44b` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x200b, 4)` | Indirect effect: value implicitly modified thro... |
| 2691 | `0x6da44b` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x200b, 4)` | Indirect effect: value implicitly modified thro... |
| 2692 | `0x6da44b` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x200b, 4)` | Indirect effect: value implicitly modified thro... |
| 2693 | `0x6da44b` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x200b, 4)` | Indirect effect: value implicitly modified thro... |
| 2694 | `0x6da44b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x200b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2695 | `0x6da45b` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2696 | `0x6da45b` | **MULTIEQUAL** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2697 | `0x6da45b` | **MULTIEQUAL** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2698 | `0x6da45b` | **MULTIEQUAL** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2699 | `0x6da45b` | **MULTIEQUAL** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2700 | `0x6da45b` | **MULTIEQUAL** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2701 | `0x6da45b` | **MULTIEQUAL** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (ram, 0x8d3670, 4)` | SSA phi-node: merge values from multiple contro... |
| 2702 | `0x6da45b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2703 | `0x6da45b` | **MULTIEQUAL** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (ram, 0xc1c970, 1)` | SSA phi-node: merge values from multiple contro... |
| 2704 | `0x6da45b` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2705 | `0x6da45b` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2706 | `0x6da45b` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2707 | `0x6da45b` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2708 | `0x6da468` | **INT_ADD** | `(unique, 0x100023f9, 4)` | `(register, 0x4, 4), (const, 0x42b, 4)` | Integer addition |
| 2709 | `0x6da468` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2710 | `0x6da468` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 2711 | `0x6da468` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2712 | `0x6da468` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2...` | SSA phi-node: merge values from multiple contro... |
| 2713 | `0x6da468` | **MULTIEQUAL** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2714 | `0x6da468` | **MULTIEQUAL** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2715 | `0x6da468` | **MULTIEQUAL** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2716 | `0x6da468` | **MULTIEQUAL** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2717 | `0x6da468` | **MULTIEQUAL** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2718 | `0x6da468` | **MULTIEQUAL** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (ram, 0x8d3670, 4), (ram, 0x8d3670, 4...` | SSA phi-node: merge values from multiple contro... |
| 2719 | `0x6da468` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2720 | `0x6da468` | **MULTIEQUAL** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (ram, 0xc1c970, 1), (ram, 0xc1c970, 1...` | SSA phi-node: merge values from multiple contro... |
| 2721 | `0x6da468` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2722 | `0x6da468` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2723 | `0x6da468` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2724 | `0x6da468` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (register, 0x4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 2725 | `0x6da468` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100023f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2726 | `0x6da46f` | **CBRANCH** | `` | `(ram, 0x6da4ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2727 | `0x6da47d` | **CALL** | `(unique, 0x100023fd, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 2728 | `0x6da47d` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 2729 | `0x6da47d` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x6da47d` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x6da47d` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x6da47d` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x6da47d` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x6da47d` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x6da47d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x6da47d` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 2737 | `0x6da47d` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 2738 | `0x6da47d` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 2739 | `0x6da47d` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 2740 | `0x6da47d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x174e, 4)` | Indirect effect: value implicitly modified thro... |
| 2741 | `0x6da47d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100023fd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2742 | `0x6da482` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e800000, 4)` | P-code operation |
| 2743 | `0x6da482` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 2744 | `0x6da488` | **CALLOTHER** | `` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 2745 | `0x6da4ae` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 2746 | `0x6da4ae` | **MULTIEQUAL** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2747 | `0x6da4ae` | **MULTIEQUAL** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2748 | `0x6da4ae` | **MULTIEQUAL** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2749 | `0x6da4ae` | **MULTIEQUAL** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2750 | `0x6da4ae` | **MULTIEQUAL** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2751 | `0x6da4ae` | **MULTIEQUAL** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (ram, 0x8d3670, 4)` | SSA phi-node: merge values from multiple contro... |
| 2752 | `0x6da4ae` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2753 | `0x6da4ae` | **MULTIEQUAL** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (ram, 0xc1c970, 1)` | SSA phi-node: merge values from multiple contro... |
| 2754 | `0x6da4ae` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 2755 | `0x6da4ae` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2756 | `0x6da4ae` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2757 | `0x6da4f8` | **INT_ADD** | `(unique, 0x10002407, 4)` | `(register, 0x4, 4), (const, 0x388, 4)` | Integer addition |
| 2758 | `0x6da4f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2759 | `0x6da4f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2760 | `0x6da4fe` | **INT_ADD** | `(unique, 0x1000240b, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 2761 | `0x6da4fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2762 | `0x6da4fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000240b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2763 | `0x6da58f` | **CALL** | `` | `(ram, 0x542a50, 8)` | Direct function call |
| 2764 | `0x6da58f` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x191b, 4)` | Indirect effect: value implicitly modified thro... |
| 2765 | `0x6da58f` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x191b, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x6da58f` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x191b, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x6da58f` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x191b, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x6da58f` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x191b, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x6da58f` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x191b, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x6da58f` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x191b, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x6da58f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x191b, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x6da58f` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x191b, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x6da58f` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x191b, 4)` | Indirect effect: value implicitly modified thro... |
| 2774 | `0x6da58f` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x191b, 4)` | Indirect effect: value implicitly modified thro... |
| 2775 | `0x6da58f` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x191b, 4)` | Indirect effect: value implicitly modified thro... |
| 2776 | `0x6da58f` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x191b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2777 | `0x6da5dd` | **INT_ADD** | `(unique, 0x1000240f, 4)` | `(register, 0x4, 4), (const, 0x388, 4)` | Integer addition |
| 2778 | `0x6da5dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2779 | `0x6da5dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000240f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2780 | `0x6da5e3` | **INT_ADD** | `(unique, 0x10002413, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 2781 | `0x6da5e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2782 | `0x6da5e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2783 | `0x6da674` | **CALL** | `` | `(ram, 0x542a50, 8)` | Direct function call |
| 2784 | `0x6da674` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x1aae, 4)` | Indirect effect: value implicitly modified thro... |
| 2785 | `0x6da674` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x1aae, 4)` | Indirect effect: value implicitly modified thro... |
| 2786 | `0x6da674` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x1aae, 4)` | Indirect effect: value implicitly modified thro... |
| 2787 | `0x6da674` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x1aae, 4)` | Indirect effect: value implicitly modified thro... |
| 2788 | `0x6da674` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x1aae, 4)` | Indirect effect: value implicitly modified thro... |
| 2789 | `0x6da674` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x1aae, 4)` | Indirect effect: value implicitly modified thro... |
| 2790 | `0x6da674` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x1aae, 4)` | Indirect effect: value implicitly modified thro... |
| 2791 | `0x6da674` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1aae, 4)` | Indirect effect: value implicitly modified thro... |
| 2792 | `0x6da674` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x1aae, 4)` | Indirect effect: value implicitly modified thro... |
| 2793 | `0x6da674` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1aae, 4)` | Indirect effect: value implicitly modified thro... |
| 2794 | `0x6da674` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1aae, 4)` | Indirect effect: value implicitly modified thro... |
| 2795 | `0x6da674` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1aae, 4)` | Indirect effect: value implicitly modified thro... |
| 2796 | `0x6da674` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1aae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2797 | `0x6da6be` | **INT_ADD** | `(unique, 0x10002417, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 2798 | `0x6da6be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2799 | `0x6da6be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2800 | `0x6da74a` | **CALL** | `` | `(ram, 0x5429f0, 8)` | Direct function call |
| 2801 | `0x6da74a` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x1c2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2802 | `0x6da74a` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x1c2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2803 | `0x6da74a` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x1c2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2804 | `0x6da74a` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x1c2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2805 | `0x6da74a` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x1c2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2806 | `0x6da74a` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x1c2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2807 | `0x6da74a` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x1c2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2808 | `0x6da74a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2809 | `0x6da74a` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x1c2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2810 | `0x6da74a` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1c2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2811 | `0x6da74a` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1c2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2812 | `0x6da74a` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1c2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2813 | `0x6da74a` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1c2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2814 | `0x6da816` | **CALL** | `` | `(ram, 0x542a50, 8)` | Direct function call |
| 2815 | `0x6da816` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x1d87, 4)` | Indirect effect: value implicitly modified thro... |
| 2816 | `0x6da816` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x1d87, 4)` | Indirect effect: value implicitly modified thro... |
| 2817 | `0x6da816` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x1d87, 4)` | Indirect effect: value implicitly modified thro... |
| 2818 | `0x6da816` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x1d87, 4)` | Indirect effect: value implicitly modified thro... |
| 2819 | `0x6da816` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x1d87, 4)` | Indirect effect: value implicitly modified thro... |
| 2820 | `0x6da816` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x1d87, 4)` | Indirect effect: value implicitly modified thro... |
| 2821 | `0x6da816` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x1d87, 4)` | Indirect effect: value implicitly modified thro... |
| 2822 | `0x6da816` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d87, 4)` | Indirect effect: value implicitly modified thro... |
| 2823 | `0x6da816` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x1d87, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x6da816` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1d87, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x6da816` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1d87, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x6da816` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1d87, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x6da816` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2828 | `0x6da824` | **INT_ADD** | `(unique, 0x1000241b, 4)` | `(register, 0x4, 4), (const, 0x388, 4)` | Integer addition |
| 2829 | `0x6da824` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2830 | `0x6da824` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000241b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2831 | `0x6da82a` | **INT_ADD** | `(unique, 0x1000241f, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 2832 | `0x6da82a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2833 | `0x6da82a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000241f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2834 | `0x6da8fb` | **CALL** | `` | `(ram, 0x542a50, 8)` | Direct function call |
| 2835 | `0x6da8fb` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x1f1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2836 | `0x6da8fb` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x1f1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2837 | `0x6da8fb` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x1f1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2838 | `0x6da8fb` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x1f1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2839 | `0x6da8fb` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x1f1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2840 | `0x6da8fb` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x1f1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2841 | `0x6da8fb` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x1f1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2842 | `0x6da8fb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2843 | `0x6da8fb` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x1f1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x6da8fb` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1f1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x6da8fb` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1f1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x6da8fb` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1f1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x6da8fb` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1f1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2848 | `0x6da900` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2...` | SSA phi-node: merge values from multiple contro... |
| 2849 | `0x6da900` | **MULTIEQUAL** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2850 | `0x6da900` | **MULTIEQUAL** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2851 | `0x6da900` | **MULTIEQUAL** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2852 | `0x6da900` | **MULTIEQUAL** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2853 | `0x6da900` | **MULTIEQUAL** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2854 | `0x6da900` | **MULTIEQUAL** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (ram, 0x8d3670, 4), (ram, 0x8d3670, 4...` | SSA phi-node: merge values from multiple contro... |
| 2855 | `0x6da900` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2856 | `0x6da900` | **MULTIEQUAL** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (ram, 0xc1c970, 1), (ram, 0xc1c970, 1...` | SSA phi-node: merge values from multiple contro... |
| 2857 | `0x6da900` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2858 | `0x6da900` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2859 | `0x6da900` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2860 | `0x6da900` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2861 | `0x6da909` | **COPY** | `(stack, 0x30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2862 | `0x6da917` | **COPY** | `(stack, 0x34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2863 | `0x6da91f` | **COPY** | `(stack, 0x38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2864 | `0x6da927` | **CALL** | `` | `(ram, 0x822130, 8)` | Direct function call |
| 2865 | `0x6da927` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2866 | `0x6da927` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2867 | `0x6da927` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2868 | `0x6da927` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2869 | `0x6da927` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2870 | `0x6da927` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2871 | `0x6da927` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2872 | `0x6da927` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2873 | `0x6da927` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2874 | `0x6da927` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2875 | `0x6da927` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2876 | `0x6da927` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 2877 | `0x6da927` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2878 | `0x6da939` | **CALL** | `` | `(ram, 0x822130, 8)` | Direct function call |
| 2879 | `0x6da939` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 2880 | `0x6da939` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 2881 | `0x6da939` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 2882 | `0x6da939` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 2883 | `0x6da939` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 2884 | `0x6da939` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 2885 | `0x6da939` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 2886 | `0x6da939` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 2887 | `0x6da939` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 2888 | `0x6da939` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 2889 | `0x6da939` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 2890 | `0x6da939` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 2891 | `0x6da939` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2892 | `0x6da94b` | **CALL** | `` | `(ram, 0x822130, 8)` | Direct function call |
| 2893 | `0x6da94b` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 2894 | `0x6da94b` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 2895 | `0x6da94b` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 2896 | `0x6da94b` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 2897 | `0x6da94b` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 2898 | `0x6da94b` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 2899 | `0x6da94b` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 2900 | `0x6da94b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 2901 | `0x6da94b` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 2902 | `0x6da94b` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 2903 | `0x6da94b` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 2904 | `0x6da94b` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 2905 | `0x6da94b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2906 | `0x6da954` | **INT_ADD** | `(unique, 0x1000254d, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 2907 | `0x6da954` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000254d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2908 | `0x6da961` | **CALL** | `` | `(ram, 0x59c810, 8)` | Direct function call |
| 2909 | `0x6da961` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 2910 | `0x6da961` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 2911 | `0x6da961` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 2912 | `0x6da961` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 2913 | `0x6da961` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 2914 | `0x6da961` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x6da961` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x6da961` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x6da961` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x6da961` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 2919 | `0x6da961` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x6da961` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 2921 | `0x6da961` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2922 | `0x6da970` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x254, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2923 | `0x6da973` | **COPY** | `(stack, 0x0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2924 | `0x6da97b` | **CBRANCH** | `` | `(ram, 0x6da9c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2925 | `0x6da97d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x254, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2926 | `0x6da980` | **CBRANCH** | `` | `(ram, 0x6da9c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2927 | `0x6da982` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x254, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2928 | `0x6da985` | **CBRANCH** | `` | `(ram, 0x6da9c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2929 | `0x6da987` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x254, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2930 | `0x6da98a` | **CBRANCH** | `` | `(ram, 0x6da9a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2931 | `0x6da992` | **CALL** | `(unique, 0x10002563, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 2932 | `0x6da992` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 2933 | `0x6da992` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 2934 | `0x6da992` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 2935 | `0x6da992` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 2936 | `0x6da992` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 2937 | `0x6da992` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 2938 | `0x6da992` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 2939 | `0x6da992` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 2940 | `0x6da992` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 2941 | `0x6da992` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 2942 | `0x6da992` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 2943 | `0x6da992` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 2944 | `0x6da992` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 2945 | `0x6da992` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10002563, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2946 | `0x6da997` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40c00000, 4)` | P-code operation |
| 2947 | `0x6da997` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 2948 | `0x6da99d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2949 | `0x6da9a1` | **BRANCH** | `` | `(ram, 0x6da9f5, 1)` | Unconditional jump to target address |
| | | | | | |
| 2950 | `0x6da9a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x254, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2951 | `0x6da9a6` | **CBRANCH** | `` | `(ram, 0x6da9ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2952 | `0x6da9a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x254, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2953 | `0x6da9ab` | **CBRANCH** | `` | `(ram, 0x6da9f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2954 | `0x6da9b3` | **CALL** | `(unique, 0x10002559, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 2955 | `0x6da9b3` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2956 | `0x6da9b3` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2957 | `0x6da9b3` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2958 | `0x6da9b3` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2959 | `0x6da9b3` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x6da9b3` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x6da9b3` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x6da9b3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x6da9b3` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x6da9b3` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x6da9b3` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x6da9b3` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x6da9b3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x6da9b3` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10002559, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2969 | `0x6da9b8` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 2970 | `0x6da9b8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 2971 | `0x6da9be` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 2972 | `0x6da9c2` | **BRANCH** | `` | `(ram, 0x6da9f5, 1)` | Unconditional jump to target address |
| | | | | | |
| 2973 | `0x6da9c8` | **INT_ADD** | `(unique, 0x10002551, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 2974 | `0x6da9c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2975 | `0x6da9c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002551, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2976 | `0x6da9cb` | **INT_ADD** | `(unique, 0x10002555, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 2977 | `0x6da9cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2978 | `0x6da9cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002555, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2979 | `0x6da9ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 2980 | `0x6da9d3` | **FLOAT_MULT** | `(unique, 0x100014cd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2981 | `0x6da9d7` | **FLOAT_MULT** | `(unique, 0x100014e1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2982 | `0x6da9d9` | **FLOAT_ADD** | `(unique, 0x100014c5, 4)` | `(unique, 0x100014e1, 4), (unique, 0x100014cd, 4)` | Floating-point addition |
| | | | | | |
| 2983 | `0x6da9dd` | **FLOAT_MULT** | `(unique, 0x10001499, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2984 | `0x6da9df` | **FLOAT_ADD** | `(unique, 0x1000149d, 4)` | `(unique, 0x10001499, 4), (unique, 0x100014c5, 4)` | Floating-point addition |
| | | | | | |
| 2985 | `0x6da9e1` | **FLOAT_SQRT** | `(unique, 0x100014a5, 4)` | `(unique, 0x1000149d, 4)` | Floating-point square root |
| | | | | | |
| 2986 | `0x6da9e9` | **FLOAT_ADD** | `(unique, 0x100014b9, 4)` | `(unique, 0x100014a5, 4), (unique, 0x100014a5, 4)` | Floating-point addition |
| | | | | | |
| 2987 | `0x6da9ef` | **BRANCH** | `` | `(ram, 0x6da9f5, 1)` | Unconditional jump to target address |
| | | | | | |
| 2988 | `0x6da9f5` | **INT_ADD** | `(unique, 0x1000256d, 4)` | `(register, 0x4, 4), (const, 0x388, 4)` | Integer addition |
| 2989 | `0x6da9f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2990 | `0x6da9f5` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2...` | SSA phi-node: merge values from multiple contro... |
| 2991 | `0x6da9f5` | **MULTIEQUAL** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2992 | `0x6da9f5` | **MULTIEQUAL** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2993 | `0x6da9f5` | **MULTIEQUAL** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 2994 | `0x6da9f5` | **MULTIEQUAL** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2995 | `0x6da9f5` | **MULTIEQUAL** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2996 | `0x6da9f5` | **MULTIEQUAL** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (ram, 0x8d3670, 4), (ram, 0x8d3670, 4...` | SSA phi-node: merge values from multiple contro... |
| 2997 | `0x6da9f5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2998 | `0x6da9f5` | **MULTIEQUAL** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (ram, 0xc1c970, 1), (ram, 0xc1c970, 1...` | SSA phi-node: merge values from multiple contro... |
| 2999 | `0x6da9f5` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3000 | `0x6da9f5` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3001 | `0x6da9f5` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3002 | `0x6da9f5` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 3003 | `0x6da9f5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 3004 | `0x6da9f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000256d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3005 | `0x6da9fb` | **INT_ADD** | `(unique, 0x10002571, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 3006 | `0x6da9fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3007 | `0x6da9fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002571, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3008 | `0x6daa06` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 3009 | `0x6daa09` | **CBRANCH** | `` | `(ram, 0x6daa39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3010 | `0x6daa26` | **CALL** | `(unique, 0x10002575, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 3011 | `0x6daa26` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 3012 | `0x6daa26` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 3013 | `0x6daa26` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 3014 | `0x6daa26` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 3015 | `0x6daa26` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 3016 | `0x6daa26` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 3017 | `0x6daa26` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 3018 | `0x6daa26` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 3019 | `0x6daa26` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 3020 | `0x6daa26` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 3021 | `0x6daa26` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 3022 | `0x6daa26` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x6daa26` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x6daa26` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10002575, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3025 | `0x6daa2b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x58, 4)` | P-code operation |
| 3026 | `0x6daa2b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3027 | `0x6daa2f` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x58, 4)` | P-code operation |
| 3028 | `0x6daa2f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 3029 | `0x6daa33` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3030 | `0x6daa37` | **BRANCH** | `` | `(ram, 0x6daa4e, 1)` | Unconditional jump to target address |
| | | | | | |
| 3031 | `0x6daa41` | **CALL** | `` | `(ram, 0x822130, 8)` | Direct function call |
| 3032 | `0x6daa41` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 3033 | `0x6daa41` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 3034 | `0x6daa41` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 3035 | `0x6daa41` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 3036 | `0x6daa41` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 3037 | `0x6daa41` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 3038 | `0x6daa41` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 3039 | `0x6daa41` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 3040 | `0x6daa41` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 3041 | `0x6daa41` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 3042 | `0x6daa41` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 3043 | `0x6daa41` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| 3044 | `0x6daa41` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3045 | `0x6daa4e` | **INT_ADD** | `(unique, 0x1000257f, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 3046 | `0x6daa4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3047 | `0x6daa4e` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 3048 | `0x6daa4e` | **MULTIEQUAL** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3049 | `0x6daa4e` | **MULTIEQUAL** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3050 | `0x6daa4e` | **MULTIEQUAL** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3051 | `0x6daa4e` | **MULTIEQUAL** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3052 | `0x6daa4e` | **MULTIEQUAL** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3053 | `0x6daa4e` | **MULTIEQUAL** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (ram, 0x8d3670, 4)` | SSA phi-node: merge values from multiple contro... |
| 3054 | `0x6daa4e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3055 | `0x6daa4e` | **MULTIEQUAL** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (ram, 0xc1c970, 1)` | SSA phi-node: merge values from multiple contro... |
| 3056 | `0x6daa4e` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3057 | `0x6daa4e` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3058 | `0x6daa4e` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3059 | `0x6daa4e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3060 | `0x6daa4e` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(unique, 0xa900, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 3061 | `0x6daa4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000257f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3062 | `0x6daa59` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 3063 | `0x6daa5c` | **CBRANCH** | `` | `(ram, 0x6daa8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3064 | `0x6daa79` | **CALL** | `(unique, 0x10002583, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 3065 | `0x6daa79` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 3066 | `0x6daa79` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x6daa79` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x6daa79` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 3069 | `0x6daa79` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 3070 | `0x6daa79` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 3071 | `0x6daa79` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 3072 | `0x6daa79` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 3073 | `0x6daa79` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x6daa79` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x6daa79` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x6daa79` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x6daa79` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x6daa79` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10002583, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3079 | `0x6daa7e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x5c, 4)` | P-code operation |
| 3080 | `0x6daa7e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3081 | `0x6daa82` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x5c, 4)` | P-code operation |
| 3082 | `0x6daa82` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 3083 | `0x6daa86` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3084 | `0x6daa8a` | **BRANCH** | `` | `(ram, 0x6daaa1, 1)` | Unconditional jump to target address |
| | | | | | |
| 3085 | `0x6daa94` | **CALL** | `` | `(ram, 0x822130, 8)` | Direct function call |
| 3086 | `0x6daa94` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 3087 | `0x6daa94` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 3088 | `0x6daa94` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 3089 | `0x6daa94` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 3090 | `0x6daa94` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 3091 | `0x6daa94` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 3092 | `0x6daa94` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 3093 | `0x6daa94` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 3094 | `0x6daa94` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 3095 | `0x6daa94` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 3096 | `0x6daa94` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 3097 | `0x6daa94` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| 3098 | `0x6daa94` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3099 | `0x6daaa1` | **INT_ADD** | `(unique, 0x1000258d, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 3100 | `0x6daaa1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3101 | `0x6daaa1` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 3102 | `0x6daaa1` | **MULTIEQUAL** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3103 | `0x6daaa1` | **MULTIEQUAL** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3104 | `0x6daaa1` | **MULTIEQUAL** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3105 | `0x6daaa1` | **MULTIEQUAL** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3106 | `0x6daaa1` | **MULTIEQUAL** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3107 | `0x6daaa1` | **MULTIEQUAL** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (ram, 0x8d3670, 4)` | SSA phi-node: merge values from multiple contro... |
| 3108 | `0x6daaa1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3109 | `0x6daaa1` | **MULTIEQUAL** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (ram, 0xc1c970, 1)` | SSA phi-node: merge values from multiple contro... |
| 3110 | `0x6daaa1` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3111 | `0x6daaa1` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3112 | `0x6daaa1` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3113 | `0x6daaa1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3114 | `0x6daaa1` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(unique, 0xa900, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 3115 | `0x6daaa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000258d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3116 | `0x6daaac` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 3117 | `0x6daaaf` | **CBRANCH** | `` | `(ram, 0x6daadf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3118 | `0x6daacc` | **CALL** | `(unique, 0x10002591, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 3119 | `0x6daacc` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3120 | `0x6daacc` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3121 | `0x6daacc` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3122 | `0x6daacc` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3123 | `0x6daacc` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3124 | `0x6daacc` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3125 | `0x6daacc` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3126 | `0x6daacc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3127 | `0x6daacc` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3128 | `0x6daacc` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3129 | `0x6daacc` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3130 | `0x6daacc` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3131 | `0x6daacc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified thro... |
| 3132 | `0x6daacc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10002591, 10)` | Type cast without changing bit representation |
| | | | | | |
| 3133 | `0x6daad1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x60, 4)` | P-code operation |
| 3134 | `0x6daad1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3135 | `0x6daad5` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x60, 4)` | P-code operation |
| 3136 | `0x6daad5` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 3137 | `0x6daad9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 3138 | `0x6daadd` | **BRANCH** | `` | `(ram, 0x6daaf4, 1)` | Unconditional jump to target address |
| | | | | | |
| 3139 | `0x6daae7` | **CALL** | `` | `(ram, 0x822130, 8)` | Direct function call |
| 3140 | `0x6daae7` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 3141 | `0x6daae7` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 3142 | `0x6daae7` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 3143 | `0x6daae7` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 3144 | `0x6daae7` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 3145 | `0x6daae7` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 3146 | `0x6daae7` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 3147 | `0x6daae7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 3148 | `0x6daae7` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 3149 | `0x6daae7` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 3150 | `0x6daae7` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 3151 | `0x6daae7` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| 3152 | `0x6daae7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3153 | `0x6daaf4` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 3154 | `0x6daaf4` | **MULTIEQUAL** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3155 | `0x6daaf4` | **MULTIEQUAL** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3156 | `0x6daaf4` | **MULTIEQUAL** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3157 | `0x6daaf4` | **MULTIEQUAL** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3158 | `0x6daaf4` | **MULTIEQUAL** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3159 | `0x6daaf4` | **MULTIEQUAL** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (ram, 0x8d3670, 4)` | SSA phi-node: merge values from multiple contro... |
| 3160 | `0x6daaf4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3161 | `0x6daaf4` | **MULTIEQUAL** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (ram, 0xc1c970, 1)` | SSA phi-node: merge values from multiple contro... |
| 3162 | `0x6daaf4` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3163 | `0x6daaf4` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3164 | `0x6daaf4` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3165 | `0x6daaf4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3166 | `0x6daaf4` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(unique, 0xa900, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3167 | `0x6dab05` | **CALL** | `(unique, 0x1000259b, 4)` | `(ram, 0x59c790, 8)` | Direct function call |
| 3168 | `0x6dab05` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 3169 | `0x6dab05` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 3170 | `0x6dab05` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 3171 | `0x6dab05` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 3172 | `0x6dab05` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 3173 | `0x6dab05` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 3174 | `0x6dab05` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 3175 | `0x6dab05` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 3176 | `0x6dab05` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 3177 | `0x6dab05` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 3178 | `0x6dab05` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 3179 | `0x6dab05` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 3180 | `0x6dab05` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 3181 | `0x6dab05` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000259b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3182 | `0x6dab0e` | **FLOAT_MULT** | `(unique, 0x10001551, 4)` | `(stack, 0x30, 4), (stack, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 3183 | `0x6dab12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3184 | `0x6dab16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3185 | `0x6dab16` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 3186 | `0x6dab16` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 3187 | `0x6dab16` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 3188 | `0x6dab16` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 3189 | `0x6dab16` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 3190 | `0x6dab16` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 3191 | `0x6dab16` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 3192 | `0x6dab16` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 3193 | `0x6dab16` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 3194 | `0x6dab16` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 3195 | `0x6dab16` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 3196 | `0x6dab16` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3197 | `0x6dab18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3198 | `0x6dab18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3199 | `0x6dab23` | **INT_ADD** | `(unique, 0x1000259f, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 3200 | `0x6dab23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3201 | `0x6dab23` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 3202 | `0x6dab23` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 3203 | `0x6dab23` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 3204 | `0x6dab23` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 3205 | `0x6dab23` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 3206 | `0x6dab23` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 3207 | `0x6dab23` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 3208 | `0x6dab23` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 3209 | `0x6dab23` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 3210 | `0x6dab23` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 3211 | `0x6dab23` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 3212 | `0x6dab23` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x45b, 4)` | Indirect effect: value implicitly modified thro... |
| 3213 | `0x6dab23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000259f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3214 | `0x6dab26` | **FLOAT_MULT** | `(unique, 0x1000155d, 4)` | `(stack, 0x34, 4), (stack, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 3215 | `0x6dab2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3216 | `0x6dab2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3217 | `0x6dab2d` | **INT_ADD** | `(unique, 0x100025a3, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 3218 | `0x6dab2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3219 | `0x6dab2d` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 3220 | `0x6dab2d` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 3221 | `0x6dab2d` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 3222 | `0x6dab2d` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 3223 | `0x6dab2d` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 3224 | `0x6dab2d` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 3225 | `0x6dab2d` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 3226 | `0x6dab2d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 3227 | `0x6dab2d` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 3228 | `0x6dab2d` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 3229 | `0x6dab2d` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 3230 | `0x6dab2d` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 3231 | `0x6dab2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100025a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3232 | `0x6dab3b` | **FLOAT_MULT** | `(unique, 0x10001569, 4)` | `(stack, 0x38, 4), (stack, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 3233 | `0x6dab47` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10001551, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 3234 | `0x6dab52` | **CBRANCH** | `` | `(ram, 0x6dac16, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3235 | `0x6dac11` | **CALL** | `` | `(ram, 0x542a50, 8)` | Direct function call |
| 3236 | `0x6dac11` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 3237 | `0x6dac11` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x6dac11` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 3239 | `0x6dac11` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x6dac11` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x6dac11` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 3242 | `0x6dac11` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 3243 | `0x6dac11` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 3244 | `0x6dac11` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 3245 | `0x6dac11` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 3246 | `0x6dac11` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 3247 | `0x6dac11` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| 3248 | `0x6dac11` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3249 | `0x6dac16` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 3250 | `0x6dac16` | **MULTIEQUAL** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3251 | `0x6dac16` | **MULTIEQUAL** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3252 | `0x6dac16` | **MULTIEQUAL** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3253 | `0x6dac16` | **MULTIEQUAL** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3254 | `0x6dac16` | **MULTIEQUAL** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3255 | `0x6dac16` | **MULTIEQUAL** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (ram, 0x8d3670, 4)` | SSA phi-node: merge values from multiple contro... |
| 3256 | `0x6dac16` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3257 | `0x6dac16` | **MULTIEQUAL** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (ram, 0xc1c970, 1)` | SSA phi-node: merge values from multiple contro... |
| 3258 | `0x6dac16` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3259 | `0x6dac16` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3260 | `0x6dac16` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3261 | `0x6dac16` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3262 | `0x6dac1a` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000155d, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 3263 | `0x6dac25` | **CBRANCH** | `` | `(ram, 0x6dace8, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3264 | `0x6dace3` | **CALL** | `` | `(ram, 0x542a50, 8)` | Direct function call |
| 3265 | `0x6dace3` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3266 | `0x6dace3` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3267 | `0x6dace3` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3268 | `0x6dace3` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3269 | `0x6dace3` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3270 | `0x6dace3` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3271 | `0x6dace3` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3272 | `0x6dace3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3273 | `0x6dace3` | **INDIRECT** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3274 | `0x6dace3` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3275 | `0x6dace3` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3276 | `0x6dace3` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| 3277 | `0x6dace3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3278 | `0x6dace8` | **MULTIEQUAL** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (ram, 0x8d33c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 3279 | `0x6dace8` | **MULTIEQUAL** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (ram, 0x8d34d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3280 | `0x6dace8` | **MULTIEQUAL** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (ram, 0x8d34d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3281 | `0x6dace8` | **MULTIEQUAL** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (ram, 0x8d34e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3282 | `0x6dace8` | **MULTIEQUAL** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (ram, 0x8d34e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3283 | `0x6dace8` | **MULTIEQUAL** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (ram, 0x8d34e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3284 | `0x6dace8` | **MULTIEQUAL** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (ram, 0x8d3670, 4)` | SSA phi-node: merge values from multiple contro... |
| 3285 | `0x6dace8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3286 | `0x6dace8` | **MULTIEQUAL** | `(ram, 0xc1c970, 1)` | `(ram, 0xc1c970, 1), (ram, 0xc1c970, 1)` | SSA phi-node: merge values from multiple contro... |
| 3287 | `0x6dace8` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3288 | `0x6dace8` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3289 | `0x6dace8` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3290 | `0x6dace8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3291 | `0x6dacec` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10001569, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 3292 | `0x6dacf7` | **CBRANCH** | `` | `(ram, 0x6dadba, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3293 | `0x6dadb5` | **CALL** | `` | `(ram, 0x542a50, 8)` | Direct function call |
| 3294 | `0x6dadb5` | **INDIRECT** | `(ram, 0x8d33c4, 2)` | `(ram, 0x8d33c4, 2), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 3295 | `0x6dadb5` | **INDIRECT** | `(ram, 0x8d34d4, 4)` | `(ram, 0x8d34d4, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 3296 | `0x6dadb5` | **INDIRECT** | `(ram, 0x8d34d8, 4)` | `(ram, 0x8d34d8, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 3297 | `0x6dadb5` | **INDIRECT** | `(ram, 0x8d34e0, 4)` | `(ram, 0x8d34e0, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 3298 | `0x6dadb5` | **INDIRECT** | `(ram, 0x8d34e4, 4)` | `(ram, 0x8d34e4, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 3299 | `0x6dadb5` | **INDIRECT** | `(ram, 0x8d34e8, 4)` | `(ram, 0x8d34e8, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 3300 | `0x6dadb5` | **INDIRECT** | `(ram, 0x8d3670, 4)` | `(ram, 0x8d3670, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |
| 3301 | `0x6dadb5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x972, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_5.md)