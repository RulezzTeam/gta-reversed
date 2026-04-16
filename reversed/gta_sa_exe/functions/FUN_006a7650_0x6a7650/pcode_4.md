_Part 4 of 5_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2454 | `0x6a81cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2455 | `0x6a81d8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40a00000, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 2456 | `0x6a81db` | **CBRANCH** | `` | `(ram, 0x6a82aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2457 | `0x6a81e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2458 | `0x6a81e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2459 | `0x6a81e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2460 | `0x6a81e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2461 | `0x6a81e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2462 | `0x6a81ef` | **CBRANCH** | `` | `(ram, 0x6a8259, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2463 | `0x6a81f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2464 | `0x6a81f3` | **CBRANCH** | `` | `(ram, 0x6a8259, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2465 | `0x6a81f5` | **INT_ADD** | `(unique, 0x10000ec5, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 2466 | `0x6a81f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2467 | `0x6a81f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ec5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2468 | `0x6a81f8` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2469 | `0x6a81fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2470 | `0x6a81fc` | **CBRANCH** | `` | `(ram, 0x6a8259, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2471 | `0x6a8202` | **CALL** | `(unique, 0x10000ec9, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2472 | `0x6a8202` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2473 | `0x6a8202` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2474 | `0x6a8202` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2475 | `0x6a8202` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2476 | `0x6a8202` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2477 | `0x6a8202` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2478 | `0x6a8202` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2479 | `0x6a8202` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2480 | `0x6a8202` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2481 | `0x6a8202` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2482 | `0x6a8202` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2483 | `0x6a8202` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2484 | `0x6a8202` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2485 | `0x6a8202` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2486 | `0x6a8202` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2487 | `0x6a8202` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2488 | `0x6a8202` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2489 | `0x6a8202` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified thro... |
| 2490 | `0x6a8202` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ec9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2491 | `0x6a820a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2492 | `0x6a820c` | **CBRANCH** | `` | `(ram, 0x6a8217, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2493 | `0x6a820e` | **INT_ADD** | `(unique, 0x10000ecd, 4)` | `(unique, 0x17200, 4), (const, 0x4a4, 4)` | Integer addition |
| 2494 | `0x6a820e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2495 | `0x6a820e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 2496 | `0x6a820e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ecd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2497 | `0x6a8215` | **CBRANCH** | `` | `(ram, 0x6a8259, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2498 | `0x6a8217` | **INT_ADD** | `(unique, 0x10000ed1, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 2499 | `0x6a8217` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2500 | `0x6a8217` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ed1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2501 | `0x6a821d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2502 | `0x6a821f` | **CBRANCH** | `` | `(ram, 0x6a8259, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2503 | `0x6a8227` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4f00, 8)` | Direct function call |
| 2504 | `0x6a8227` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2505 | `0x6a8227` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2506 | `0x6a8227` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2507 | `0x6a8227` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2508 | `0x6a8227` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2509 | `0x6a8227` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2510 | `0x6a8227` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2511 | `0x6a8227` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2512 | `0x6a8227` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2513 | `0x6a8227` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2514 | `0x6a8227` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2515 | `0x6a8227` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2516 | `0x6a8227` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2517 | `0x6a8227` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2518 | `0x6a8227` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2519 | `0x6a8227` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2520 | `0x6a8227` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| 2521 | `0x6a8227` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2522 | `0x6a8239` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2523 | `0x6a8245` | **CBRANCH** | `` | `(ram, 0x6a8252, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2524 | `0x6a8247` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 2525 | `0x6a8248` | **CBRANCH** | `` | `(ram, 0x6a824e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2526 | `0x6a824a` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2527 | `0x6a824c` | **BRANCH** | `` | `(ram, 0x6a8254, 1)` | Unconditional jump to target address |
| | | | | | |
| 2528 | `0x6a824e` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x42, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2529 | `0x6a8250` | **BRANCH** | `` | `(ram, 0x6a8254, 1)` | Unconditional jump to target address |
| | | | | | |
| 2530 | `0x6a8252` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x43, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2531 | `0x6a8254` | **CALL** | `` | `(ram, 0x5effe0, 8), (stack, 0xffffffffffffff78, 4), (cons...` | Direct function call |
| 2532 | `0x6a8254` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2533 | `0x6a8254` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2534 | `0x6a8254` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2535 | `0x6a8254` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2536 | `0x6a8254` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2537 | `0x6a8254` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2538 | `0x6a8254` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2539 | `0x6a8254` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2540 | `0x6a8254` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2541 | `0x6a8254` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2542 | `0x6a8254` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2543 | `0x6a8254` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2544 | `0x6a8254` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2545 | `0x6a8254` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2546 | `0x6a8254` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2547 | `0x6a8254` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2548 | `0x6a8254` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2549 | `0x6a8254` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| 2550 | `0x6a8254` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd02, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2551 | `0x6a8259` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4), (ram, 0x8d3150, 4...` | SSA phi-node: merge values from multiple contro... |
| 2552 | `0x6a8259` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4), (ram, 0x8d3154, 4...` | SSA phi-node: merge values from multiple contro... |
| 2553 | `0x6a8259` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4), (ram, 0x8d3158, 4...` | SSA phi-node: merge values from multiple contro... |
| 2554 | `0x6a8259` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2555 | `0x6a8259` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2556 | `0x6a8259` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1), (ram, 0x969164, 1...` | SSA phi-node: merge values from multiple contro... |
| 2557 | `0x6a8259` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 2558 | `0x6a8259` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2559 | `0x6a8259` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2560 | `0x6a8259` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 2561 | `0x6a8259` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2562 | `0x6a8259` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2563 | `0x6a8259` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2564 | `0x6a8259` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2565 | `0x6a8259` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2566 | `0x6a8259` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2567 | `0x6a8259` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2568 | `0x6a8259` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2569 | `0x6a825d` | **CALL** | `(unique, 0x10000ed5, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2570 | `0x6a825d` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2571 | `0x6a825d` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2572 | `0x6a825d` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2573 | `0x6a825d` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2574 | `0x6a825d` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2575 | `0x6a825d` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2576 | `0x6a825d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2577 | `0x6a825d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2578 | `0x6a825d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2579 | `0x6a825d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2580 | `0x6a825d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2581 | `0x6a825d` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2582 | `0x6a825d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2583 | `0x6a825d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2584 | `0x6a825d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2585 | `0x6a825d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2586 | `0x6a825d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2587 | `0x6a825d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified thro... |
| 2588 | `0x6a825d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ed5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2589 | `0x6a8265` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2590 | `0x6a8267` | **CBRANCH** | `` | `(ram, 0x6a829d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2591 | `0x6a8269` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2592 | `0x6a826b` | **CBRANCH** | `` | `(ram, 0x6a829d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2593 | `0x6a826f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d2a10, 8)` | Direct function call |
| 2594 | `0x6a826f` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2595 | `0x6a826f` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2596 | `0x6a826f` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2597 | `0x6a826f` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2598 | `0x6a826f` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2599 | `0x6a826f` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2600 | `0x6a826f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2601 | `0x6a826f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2602 | `0x6a826f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2603 | `0x6a826f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2604 | `0x6a826f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2605 | `0x6a826f` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2606 | `0x6a826f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2607 | `0x6a826f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2608 | `0x6a826f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2609 | `0x6a826f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2610 | `0x6a826f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| 2611 | `0x6a826f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2612 | `0x6a8274` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2613 | `0x6a8276` | **CBRANCH** | `` | `(ram, 0x6a829d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2614 | `0x6a8278` | **INT_ADD** | `(unique, 0x10000ed9, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 2615 | `0x6a8278` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2616 | `0x6a8278` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ed9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2617 | `0x6a8281` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 2618 | `0x6a8289` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2619 | `0x6a8290` | **CBRANCH** | `` | `(ram, 0x6a8296, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2620 | `0x6a8292` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2621 | `0x6a8294` | **BRANCH** | `` | `(ram, 0x6a8298, 1)` | Unconditional jump to target address |
| | | | | | |
| 2622 | `0x6a8296` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2623 | `0x6a8298` | **CALL** | `` | `(ram, 0x5effe0, 8), (stack, 0xffffffffffffff78, 4), (cons...` | Direct function call |
| 2624 | `0x6a8298` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 2625 | `0x6a8298` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 2626 | `0x6a8298` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 2627 | `0x6a8298` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 2628 | `0x6a8298` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 2629 | `0x6a8298` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 2630 | `0x6a8298` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 2631 | `0x6a8298` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 2632 | `0x6a8298` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 2633 | `0x6a8298` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 2634 | `0x6a8298` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 2635 | `0x6a8298` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 2636 | `0x6a8298` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 2637 | `0x6a8298` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 2638 | `0x6a8298` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 2639 | `0x6a8298` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 2640 | `0x6a8298` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 2641 | `0x6a8298` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| 2642 | `0x6a8298` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2643 | `0x6a829d` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4), (ram, 0x8d3150, 4...` | SSA phi-node: merge values from multiple contro... |
| 2644 | `0x6a829d` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4), (ram, 0x8d3154, 4...` | SSA phi-node: merge values from multiple contro... |
| 2645 | `0x6a829d` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4), (ram, 0x8d3158, 4...` | SSA phi-node: merge values from multiple contro... |
| 2646 | `0x6a829d` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2647 | `0x6a829d` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2648 | `0x6a829d` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1), (ram, 0x969164, 1...` | SSA phi-node: merge values from multiple contro... |
| 2649 | `0x6a829d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 2650 | `0x6a829d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2651 | `0x6a829d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2652 | `0x6a829d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 2653 | `0x6a829d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2654 | `0x6a829d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2655 | `0x6a829d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2656 | `0x6a829d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2657 | `0x6a829d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2658 | `0x6a829d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2659 | `0x6a829d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2660 | `0x6a829d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2661 | `0x6a82a5` | **CALL** | `` | `(ram, 0x602590, 8), (const, 0x11, 4)` | Direct function call |
| 2662 | `0x6a82a5` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2663 | `0x6a82a5` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2664 | `0x6a82a5` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2665 | `0x6a82a5` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2666 | `0x6a82a5` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2667 | `0x6a82a5` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2668 | `0x6a82a5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2669 | `0x6a82a5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2670 | `0x6a82a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2671 | `0x6a82a5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2672 | `0x6a82a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2673 | `0x6a82a5` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2674 | `0x6a82a5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2675 | `0x6a82a5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2676 | `0x6a82a5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2677 | `0x6a82a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2678 | `0x6a82a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 2679 | `0x6a82a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2680 | `0x6a82aa` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 2681 | `0x6a82aa` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 2682 | `0x6a82aa` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 2683 | `0x6a82aa` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2684 | `0x6a82aa` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2685 | `0x6a82aa` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 2686 | `0x6a82aa` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 2687 | `0x6a82aa` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2688 | `0x6a82aa` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2689 | `0x6a82aa` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2690 | `0x6a82aa` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2691 | `0x6a82aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2692 | `0x6a82aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2693 | `0x6a82aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2694 | `0x6a82aa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2695 | `0x6a82aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2696 | `0x6a82aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2697 | `0x6a82aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2698 | `0x6a82b0` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2699 | `0x6a82b0` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 2700 | `0x6a82b0` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 2701 | `0x6a82b0` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 2702 | `0x6a82b0` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 2703 | `0x6a82b0` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 2704 | `0x6a82b0` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 2705 | `0x6a82b0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 2706 | `0x6a82b0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 2707 | `0x6a82b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 2708 | `0x6a82b0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 2709 | `0x6a82b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 2710 | `0x6a82b0` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 2711 | `0x6a82b0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 2712 | `0x6a82b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 2713 | `0x6a82b0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 2714 | `0x6a82b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 2715 | `0x6a82b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| 2716 | `0x6a82b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2717 | `0x6a82bb` | **CALL** | `(unique, 0x10000edd, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2718 | `0x6a82bb` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 2719 | `0x6a82bb` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 2720 | `0x6a82bb` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 2721 | `0x6a82bb` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 2722 | `0x6a82bb` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 2723 | `0x6a82bb` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 2724 | `0x6a82bb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 2725 | `0x6a82bb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 2726 | `0x6a82bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 2727 | `0x6a82bb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 2728 | `0x6a82bb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 2729 | `0x6a82bb` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 2730 | `0x6a82bb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 2731 | `0x6a82bb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 2732 | `0x6a82bb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 2733 | `0x6a82bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 2734 | `0x6a82bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 2735 | `0x6a82bb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd8b, 4)` | Indirect effect: value implicitly modified thro... |
| 2736 | `0x6a82bb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000edd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2737 | `0x6a82c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2738 | `0x6a82c5` | **INT_ADD** | `(unique, 0x10000ee5, 4)` | `(unique, 0x10000ee1, 4), (const, 0x429, 4)` | Integer addition |
| 2739 | `0x6a82c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2740 | `0x6a82c5` | **CAST** | `(unique, 0x10000ee1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 2741 | `0x6a82c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ee5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2742 | `0x6a82cb` | **CBRANCH** | `` | `(ram, 0x6a82e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2743 | `0x6a82cd` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 2744 | `0x6a82d3` | **CBRANCH** | `` | `(ram, 0x6a82dd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2745 | `0x6a82d5` | **FLOAT_MULT** | `(unique, 0x100007fa, 4)` | `(stack, 0x4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 2746 | `0x6a82db` | **BRANCH** | `` | `(ram, 0x6a8325, 1)` | Unconditional jump to target address |
| | | | | | |
| 2747 | `0x6a82dd` | **FLOAT_MULT** | `(unique, 0x100007f6, 4)` | `(stack, 0x4, 4), (const, 0x3e2aaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 2748 | `0x6a82e3` | **BRANCH** | `` | `(ram, 0x6a8325, 1)` | Unconditional jump to target address |
| | | | | | |
| 2749 | `0x6a82e5` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 2750 | `0x6a82e7` | **CBRANCH** | `` | `(ram, 0x6a831b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2751 | `0x6a82e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2752 | `0x6a82e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2753 | `0x6a82ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2754 | `0x6a82f1` | **CBRANCH** | `` | `(ram, 0x6a830f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2755 | `0x6a82f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2756 | `0x6a82f7` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2757 | `0x6a82f7` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2758 | `0x6a82f7` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2759 | `0x6a82f7` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2760 | `0x6a82f7` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2761 | `0x6a82f7` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2762 | `0x6a82f7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2763 | `0x6a82f7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2764 | `0x6a82f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2765 | `0x6a82f7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2766 | `0x6a82f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2767 | `0x6a82f7` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2768 | `0x6a82f7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2769 | `0x6a82f7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2770 | `0x6a82f7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2771 | `0x6a82f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2772 | `0x6a82f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| 2773 | `0x6a82f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2774 | `0x6a82ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2775 | `0x6a8301` | **CBRANCH** | `` | `(ram, 0x6a830f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2776 | `0x6a8307` | **FLOAT_MULT** | `(unique, 0x10000822, 4)` | `(stack, 0x4, 4), (const, 0x3f2aaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 2777 | `0x6a830d` | **BRANCH** | `` | `(ram, 0x6a8325, 1)` | Unconditional jump to target address |
| | | | | | |
| 2778 | `0x6a830f` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 2779 | `0x6a830f` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 2780 | `0x6a830f` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 2781 | `0x6a830f` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2782 | `0x6a830f` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2783 | `0x6a830f` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 2784 | `0x6a830f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 2785 | `0x6a830f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2786 | `0x6a830f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2787 | `0x6a830f` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2788 | `0x6a830f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2789 | `0x6a830f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2790 | `0x6a830f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2791 | `0x6a830f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2792 | `0x6a830f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2793 | `0x6a830f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2794 | `0x6a830f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2795 | `0x6a830f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2796 | `0x6a8313` | **FLOAT_MULT** | `(unique, 0x10000816, 4)` | `(stack, 0x4, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 2797 | `0x6a8319` | **BRANCH** | `` | `(ram, 0x6a8325, 1)` | Unconditional jump to target address |
| | | | | | |
| 2798 | `0x6a831f` | **FLOAT_MULT** | `(unique, 0x1000080a, 4)` | `(stack, 0x4, 4), (const, 0x3daaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 2799 | `0x6a8325` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2800 | `0x6a8325` | **MULTIEQUAL** | `(unique, 0x100007fe, 4)` | `(unique, 0x100007fa, 4), (unique, 0x100007f6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 2801 | `0x6a8325` | **FLOAT_SUB** | `(unique, 0x10000802, 4)` | `(unique, 0x10000ee9, 4), (unique, 0x100007fe, 4)` | Floating-point subtraction |
| 2802 | `0x6a8325` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4), (ram, 0x8d3150, 4...` | SSA phi-node: merge values from multiple contro... |
| 2803 | `0x6a8325` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4), (ram, 0x8d3154, 4...` | SSA phi-node: merge values from multiple contro... |
| 2804 | `0x6a8325` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4), (ram, 0x8d3158, 4...` | SSA phi-node: merge values from multiple contro... |
| 2805 | `0x6a8325` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2806 | `0x6a8325` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2807 | `0x6a8325` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1), (ram, 0x969164, 1...` | SSA phi-node: merge values from multiple contro... |
| 2808 | `0x6a8325` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 2809 | `0x6a8325` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2810 | `0x6a8325` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2811 | `0x6a8325` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 2812 | `0x6a8325` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2813 | `0x6a8325` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2814 | `0x6a8325` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2815 | `0x6a8325` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2816 | `0x6a8325` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2817 | `0x6a8325` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2818 | `0x6a8325` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2819 | `0x6a8325` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2820 | `0x6a8325` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2821 | `0x6a8325` | **CAST** | `(unique, 0x10000ee9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2822 | `0x6a832b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000e...` | Store value to memory address |
| 2823 | `0x6a832b` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2824 | `0x6a832b` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2825 | `0x6a832b` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2826 | `0x6a832b` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2827 | `0x6a832b` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2828 | `0x6a832b` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2829 | `0x6a832b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2830 | `0x6a832b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2831 | `0x6a832b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2832 | `0x6a832b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2833 | `0x6a832b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified thro... |
| 2834 | `0x6a832b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2835 | `0x6a832b` | **CAST** | `(unique, 0x10000eed, 4)` | `(unique, 0x10000802, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2836 | `0x6a8336` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969164, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2837 | `0x6a8338` | **CBRANCH** | `` | `(ram, 0x6a8354, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2838 | `0x6a833a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2839 | `0x6a833a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2840 | `0x6a8340` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2841 | `0x6a8342` | **CBRANCH** | `` | `(ram, 0x6a8354, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2842 | `0x6a8348` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2843 | `0x6a8348` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2844 | `0x6a8348` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2845 | `0x6a8348` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2846 | `0x6a8348` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2847 | `0x6a8348` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2848 | `0x6a8348` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2849 | `0x6a8348` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2850 | `0x6a8348` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2851 | `0x6a8348` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2852 | `0x6a8348` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2853 | `0x6a8348` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2854 | `0x6a8348` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2855 | `0x6a8348` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2856 | `0x6a8348` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2857 | `0x6a8348` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2858 | `0x6a8348` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2859 | `0x6a8348` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| 2860 | `0x6a8348` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xdef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2861 | `0x6a8350` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2862 | `0x6a8352` | **CBRANCH** | `` | `(ram, 0x6a8398, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2863 | `0x6a8354` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2864 | `0x6a8354` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 2865 | `0x6a8354` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 2866 | `0x6a8354` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 2867 | `0x6a8354` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2868 | `0x6a8354` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2869 | `0x6a8354` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 2870 | `0x6a8354` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 2871 | `0x6a8354` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2872 | `0x6a8354` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2873 | `0x6a8354` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2874 | `0x6a8354` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2875 | `0x6a8354` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2876 | `0x6a8354` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2877 | `0x6a8354` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2878 | `0x6a8354` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2879 | `0x6a8354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2880 | `0x6a8354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2881 | `0x6a8354` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2882 | `0x6a8354` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2883 | `0x6a835a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000ef1, 4), (const, 0x0, 4)` | Floating-point less-than |
| 2884 | `0x6a835a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000ef5, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 2885 | `0x6a835a` | **CAST** | `(unique, 0x10000ef1, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 2886 | `0x6a835a` | **CAST** | `(unique, 0x10000ef5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2887 | `0x6a8362` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2888 | `0x6a8365` | **CBRANCH** | `` | `(ram, 0x6a83ab, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2889 | `0x6a836a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 2890 | `0x6a836a` | **CBRANCH** | `` | `(ram, 0x6a83ab, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2891 | `0x6a836c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2892 | `0x6a836c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2893 | `0x6a8372` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2894 | `0x6a8374` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 2895 | `0x6a8374` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 2896 | `0x6a8374` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 2897 | `0x6a8374` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 2898 | `0x6a8374` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 2899 | `0x6a8374` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 2900 | `0x6a8374` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 2901 | `0x6a8374` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 2902 | `0x6a8374` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 2903 | `0x6a8374` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 2904 | `0x6a8374` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 2905 | `0x6a8374` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 2906 | `0x6a8374` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2907 | `0x6a837e` | **CBRANCH** | `` | `(ram, 0x6a83ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2908 | `0x6a8380` | **INT_ADD** | `(unique, 0x10000ef9, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 2909 | `0x6a8380` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2910 | `0x6a8380` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 2911 | `0x6a8380` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ef9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2912 | `0x6a8386` | **CBRANCH** | `` | `(ram, 0x6a83ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2913 | `0x6a838c` | **CALL** | `(unique, 0x10000efd, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 2914 | `0x6a838c` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2915 | `0x6a838c` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2916 | `0x6a838c` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2917 | `0x6a838c` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2918 | `0x6a838c` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2919 | `0x6a838c` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2920 | `0x6a838c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2921 | `0x6a838c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2922 | `0x6a838c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2923 | `0x6a838c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2924 | `0x6a838c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2925 | `0x6a838c` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2926 | `0x6a838c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2927 | `0x6a838c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2928 | `0x6a838c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2929 | `0x6a838c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2930 | `0x6a838c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2931 | `0x6a838c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 2932 | `0x6a838c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000efd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2933 | `0x6a8394` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2934 | `0x6a8396` | **CBRANCH** | `` | `(ram, 0x6a83ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2935 | `0x6a8398` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2936 | `0x6a8398` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 2937 | `0x6a8398` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 2938 | `0x6a8398` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 2939 | `0x6a8398` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2940 | `0x6a8398` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2941 | `0x6a8398` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 2942 | `0x6a8398` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 2943 | `0x6a8398` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2944 | `0x6a8398` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 2945 | `0x6a8398` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 2946 | `0x6a8398` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 2947 | `0x6a8398` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2948 | `0x6a8398` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2949 | `0x6a8398` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2950 | `0x6a8398` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2951 | `0x6a8398` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2952 | `0x6a8398` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2953 | `0x6a8398` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2954 | `0x6a8398` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2955 | `0x6a839e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2956 | `0x6a83a5` | **INT_ADD** | `(unique, 0x10000f01, 4)` | `(unique, 0x17200, 4), (const, 0xa4, 4)` | Integer addition |
| 2957 | `0x6a83a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2958 | `0x6a83a5` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 2959 | `0x6a83a5` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 2960 | `0x6a83a5` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 2961 | `0x6a83a5` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 2962 | `0x6a83a5` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 2963 | `0x6a83a5` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 2964 | `0x6a83a5` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 2965 | `0x6a83a5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 2966 | `0x6a83a5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 2967 | `0x6a83a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 2968 | `0x6a83a5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 2969 | `0x6a83a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 2970 | `0x6a83a5` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 2971 | `0x6a83a5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 2972 | `0x6a83a5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 2973 | `0x6a83a5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 2974 | `0x6a83a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 2975 | `0x6a83a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 2976 | `0x6a83a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe90, 4)` | Indirect effect: value implicitly modified thro... |
| 2977 | `0x6a83a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000f01, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2978 | `0x6a83ab` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2979 | `0x6a83ab` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4), (ram, 0x8d3150, 4...` | SSA phi-node: merge values from multiple contro... |
| 2980 | `0x6a83ab` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4), (ram, 0x8d3154, 4...` | SSA phi-node: merge values from multiple contro... |
| 2981 | `0x6a83ab` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4), (ram, 0x8d3158, 4...` | SSA phi-node: merge values from multiple contro... |
| 2982 | `0x6a83ab` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 2983 | `0x6a83ab` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 2984 | `0x6a83ab` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1), (ram, 0x969164, 1...` | SSA phi-node: merge values from multiple contro... |
| 2985 | `0x6a83ab` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 2986 | `0x6a83ab` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 2987 | `0x6a83ab` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 2988 | `0x6a83ab` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 2989 | `0x6a83ab` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 2990 | `0x6a83ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2991 | `0x6a83ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2992 | `0x6a83ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2993 | `0x6a83ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 2994 | `0x6a83ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2995 | `0x6a83ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 2996 | `0x6a83ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2997 | `0x6a83b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 2998 | `0x6a83b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 2999 | `0x6a83b2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3000 | `0x6a83b2` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 3001 | `0x6a83b2` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 3002 | `0x6a83b2` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 3003 | `0x6a83b2` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3004 | `0x6a83b2` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3005 | `0x6a83b2` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 3006 | `0x6a83b2` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 3007 | `0x6a83b2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3008 | `0x6a83b2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3009 | `0x6a83b2` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3010 | `0x6a83b2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3011 | `0x6a83b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3012 | `0x6a83b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3013 | `0x6a83b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3014 | `0x6a83b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3015 | `0x6a83b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3016 | `0x6a83b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3017 | `0x6a83b2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3018 | `0x6a83b2` | **PTRSUB** | `(unique, 0x10000c9a, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 3019 | `0x6a83b2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000c9a, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3020 | `0x6a83b6` | **CBRANCH** | `` | `(ram, 0x6a83c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3021 | `0x6a83bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2130, 8), (register, 0x1c, 4)` | Direct function call |
| 3022 | `0x6a83bf` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 3023 | `0x6a83bf` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 3024 | `0x6a83bf` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 3025 | `0x6a83bf` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 3026 | `0x6a83bf` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 3027 | `0x6a83bf` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 3028 | `0x6a83bf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 3029 | `0x6a83bf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 3030 | `0x6a83bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 3031 | `0x6a83bf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 3032 | `0x6a83bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 3033 | `0x6a83bf` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 3034 | `0x6a83bf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 3035 | `0x6a83bf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 3036 | `0x6a83bf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 3037 | `0x6a83bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 3038 | `0x6a83bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| 3039 | `0x6a83bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3040 | `0x6a83c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3041 | `0x6a83c6` | **CBRANCH** | `` | `(ram, 0x6a83d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3042 | `0x6a83c8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 3043 | `0x6a83c8` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 3044 | `0x6a83c8` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 3045 | `0x6a83c8` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 3046 | `0x6a83c8` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3047 | `0x6a83c8` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3048 | `0x6a83c8` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 3049 | `0x6a83c8` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 3050 | `0x6a83c8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3051 | `0x6a83c8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3052 | `0x6a83c8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3053 | `0x6a83c8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3054 | `0x6a83c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3055 | `0x6a83c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3056 | `0x6a83c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3057 | `0x6a83c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3058 | `0x6a83c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3059 | `0x6a83c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3060 | `0x6a83c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3061 | `0x6a83cc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 3062 | `0x6a83cc` | **CBRANCH** | `` | `(ram, 0x6a83b2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3063 | `0x6a83da` | **CALL** | `` | `(ram, 0x4f6420, 8), (const, 0x5c, 4), (const, 0x0, 4)` | Direct function call |
| 3064 | `0x6a83da` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 3065 | `0x6a83da` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 3066 | `0x6a83da` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 3067 | `0x6a83da` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 3068 | `0x6a83da` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 3069 | `0x6a83da` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 3070 | `0x6a83da` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 3071 | `0x6a83da` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 3072 | `0x6a83da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 3073 | `0x6a83da` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 3074 | `0x6a83da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 3075 | `0x6a83da` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 3076 | `0x6a83da` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 3077 | `0x6a83da` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 3078 | `0x6a83da` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 3079 | `0x6a83da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 3080 | `0x6a83da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| 3081 | `0x6a83da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3082 | `0x6a83df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3083 | `0x6a83df` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4), (ram, 0x8d3150, 4...` | SSA phi-node: merge values from multiple contro... |
| 3084 | `0x6a83df` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4), (ram, 0x8d3154, 4...` | SSA phi-node: merge values from multiple contro... |
| 3085 | `0x6a83df` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4), (ram, 0x8d3158, 4...` | SSA phi-node: merge values from multiple contro... |
| 3086 | `0x6a83df` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3087 | `0x6a83df` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3088 | `0x6a83df` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1), (ram, 0x969164, 1...` | SSA phi-node: merge values from multiple contro... |
| 3089 | `0x6a83df` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 3090 | `0x6a83df` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3091 | `0x6a83df` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3092 | `0x6a83df` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 3093 | `0x6a83df` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 3094 | `0x6a83df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3095 | `0x6a83df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3096 | `0x6a83df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3097 | `0x6a83df` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3098 | `0x6a83df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3099 | `0x6a83df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3100 | `0x6a83df` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3101 | `0x6a83df` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3102 | `0x6a83e5` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x437a0000, 4), (unique, 0x10000f05, 4)` | Floating-point less-than-or-equal |
| 3103 | `0x6a83e5` | **CAST** | `(unique, 0x10000f05, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3104 | `0x6a83f0` | **CBRANCH** | `` | `(ram, 0x6a845e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3105 | `0x6a83fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c22c0, 8)` | Direct function call |
| 3106 | `0x6a83fa` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3107 | `0x6a83fa` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3108 | `0x6a83fa` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3109 | `0x6a83fa` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3110 | `0x6a83fa` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3111 | `0x6a83fa` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3112 | `0x6a83fa` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3113 | `0x6a83fa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3114 | `0x6a83fa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3115 | `0x6a83fa` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3116 | `0x6a83fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3117 | `0x6a83fa` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3118 | `0x6a83fa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3119 | `0x6a83fa` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3120 | `0x6a83fa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3121 | `0x6a83fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3122 | `0x6a83fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3123 | `0x6a83fa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf0b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3124 | `0x6a83ff` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0xe1, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3125 | `0x6a8404` | **CBRANCH** | `` | `(ram, 0x6a84a0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3126 | `0x6a8411` | **CALL** | `` | `(ram, 0x6c22a0, 8), (const, 0xe1, 4)` | Direct function call |
| 3127 | `0x6a8411` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3128 | `0x6a8411` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3129 | `0x6a8411` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3130 | `0x6a8411` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3131 | `0x6a8411` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3132 | `0x6a8411` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3133 | `0x6a8411` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3134 | `0x6a8411` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3135 | `0x6a8411` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3136 | `0x6a8411` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3137 | `0x6a8411` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3138 | `0x6a8411` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3139 | `0x6a8411` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3140 | `0x6a8411` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3141 | `0x6a8411` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3142 | `0x6a8411` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3143 | `0x6a8411` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3144 | `0x6a8411` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3145 | `0x6a8416` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3146 | `0x6a8416` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3147 | `0x6a841c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3148 | `0x6a841e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x24a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3149 | `0x6a8424` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 3150 | `0x6a8424` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xf2e, 4)` | Indirect effect: value implicitly modified thro... |
| 3151 | `0x6a8424` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xf2e, 4)` | Indirect effect: value implicitly modified thro... |
| 3152 | `0x6a8424` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xf2e, 4)` | Indirect effect: value implicitly modified thro... |
| 3153 | `0x6a8424` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xf2e, 4)` | Indirect effect: value implicitly modified thro... |
| 3154 | `0x6a8424` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xf2e, 4)` | Indirect effect: value implicitly modified thro... |
| 3155 | `0x6a8424` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xf2e, 4)` | Indirect effect: value implicitly modified thro... |
| 3156 | `0x6a8424` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf2e, 4)` | Indirect effect: value implicitly modified thro... |
| 3157 | `0x6a8424` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf2e, 4)` | Indirect effect: value implicitly modified thro... |
| 3158 | `0x6a8424` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf2e, 4)` | Indirect effect: value implicitly modified thro... |
| 3159 | `0x6a8424` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf2e, 4)` | Indirect effect: value implicitly modified thro... |
| 3160 | `0x6a8424` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf2e, 4)` | Indirect effect: value implicitly modified thro... |
| 3161 | `0x6a8424` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x239, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3162 | `0x6a842e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 3163 | `0x6a842e` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified thro... |
| 3164 | `0x6a842e` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified thro... |
| 3165 | `0x6a842e` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified thro... |
| 3166 | `0x6a842e` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified thro... |
| 3167 | `0x6a842e` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified thro... |
| 3168 | `0x6a842e` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xf30, 4)` | Indirect effect: value implicitly modified thro... |
| 3169 | `0x6a842e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified thro... |
| 3170 | `0x6a842e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified thro... |
| 3171 | `0x6a842e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified thro... |
| 3172 | `0x6a842e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf30, 4)` | Indirect effect: value implicitly modified thro... |
| 3173 | `0x6a842e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3174 | `0x6a8430` | **CBRANCH** | `` | `(ram, 0x6a8438, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3175 | `0x6a8433` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 3176 | `0x6a8433` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 3177 | `0x6a8433` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 3178 | `0x6a8433` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 3179 | `0x6a8433` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 3180 | `0x6a8433` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 3181 | `0x6a8433` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 3182 | `0x6a8433` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 3183 | `0x6a8433` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 3184 | `0x6a8433` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 3185 | `0x6a8433` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 3186 | `0x6a8433` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 3187 | `0x6a8433` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 3188 | `0x6a8433` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 3189 | `0x6a8433` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 3190 | `0x6a8433` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 3191 | `0x6a8433` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 3192 | `0x6a8433` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| 3193 | `0x6a8433` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3194 | `0x6a8438` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 3195 | `0x6a8438` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 3196 | `0x6a8438` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 3197 | `0x6a8438` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3198 | `0x6a8438` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3199 | `0x6a8438` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 3200 | `0x6a8438` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 3201 | `0x6a8438` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3202 | `0x6a8438` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 3203 | `0x6a8438` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 3204 | `0x6a8438` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 3205 | `0x6a8438` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3206 | `0x6a8438` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3207 | `0x6a8438` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 3208 | `0x6a8438` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 3209 | `0x6a8438` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3210 | `0x6a8438` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 3211 | `0x6a8438` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3212 | `0x6a843a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d2a10, 8)` | Direct function call |
| 3213 | `0x6a843a` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3214 | `0x6a843a` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3215 | `0x6a843a` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3216 | `0x6a843a` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3217 | `0x6a843a` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3218 | `0x6a843a` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3219 | `0x6a843a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3220 | `0x6a843a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3221 | `0x6a843a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3222 | `0x6a843a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3223 | `0x6a843a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3224 | `0x6a843a` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3225 | `0x6a843a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3226 | `0x6a843a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3227 | `0x6a843a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3228 | `0x6a843a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3229 | `0x6a843a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3230 | `0x6a843a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3231 | `0x6a843f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3232 | `0x6a8441` | **CBRANCH** | `` | `(ram, 0x6a84a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3233 | `0x6a8457` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x21, 4), (const, 0x5dc, 4), ...` | Direct function call |
| 3234 | `0x6a8457` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3235 | `0x6a8457` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3236 | `0x6a8457` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3237 | `0x6a8457` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3238 | `0x6a8457` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3239 | `0x6a8457` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3240 | `0x6a8457` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3241 | `0x6a8457` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3242 | `0x6a8457` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3243 | `0x6a8457` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3244 | `0x6a8457` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3245 | `0x6a8457` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3246 | `0x6a8457` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3247 | `0x6a8457` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3248 | `0x6a8457` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3249 | `0x6a8457` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3250 | `0x6a8457` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| 3251 | `0x6a8457` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3252 | `0x6a845c` | **BRANCH** | `` | `(ram, 0x6a84a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 3253 | `0x6a845e` | **INT_ADD** | `(unique, 0x10000f0d, 4)` | `(unique, 0x10000f09, 4), (const, 0x22, 4)` | Integer addition |
| 3254 | `0x6a845e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3255 | `0x6a845e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a8, 2)` | Integer equality comparison (==) |
| 3256 | `0x6a845e` | **CAST** | `(unique, 0x10000f09, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3257 | `0x6a845e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3258 | `0x6a8464` | **CBRANCH** | `` | `(ram, 0x6a84a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3259 | `0x6a8466` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3260 | `0x6a8466` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3261 | `0x6a846c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43c80000, 4), (unique, 0x10000f11, 4)` | Floating-point less-than-or-equal |
| 3262 | `0x6a846c` | **CAST** | `(unique, 0x10000f11, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3263 | `0x6a8477` | **CBRANCH** | `` | `(ram, 0x6a8480, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3264 | `0x6a8479` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3265 | `0x6a847e` | **BRANCH** | `` | `(ram, 0x6a8495, 1)` | Unconditional jump to target address |
| | | | | | |
| 3266 | `0x6a8480` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3267 | `0x6a8480` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3268 | `0x6a8486` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x44160000, 4), (unique, 0x10000f15, 4)` | Floating-point less-than-or-equal |
| 3269 | `0x6a8486` | **CAST** | `(unique, 0x10000f15, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3270 | `0x6a8491` | **CBRANCH** | `` | `(ram, 0x6a84a0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3271 | `0x6a8493` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3272 | `0x6a8495` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3273 | `0x6a849b` | **CALL** | `` | `(ram, 0x6c22a0, 8), (stack, 0xffffffffffffff8c, 4)` | Direct function call |
| 3274 | `0x6a849b` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xfca, 4)` | Indirect effect: value implicitly modified thro... |
| 3275 | `0x6a849b` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xfca, 4)` | Indirect effect: value implicitly modified thro... |
| 3276 | `0x6a849b` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xfca, 4)` | Indirect effect: value implicitly modified thro... |
| 3277 | `0x6a849b` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xfca, 4)` | Indirect effect: value implicitly modified thro... |
| 3278 | `0x6a849b` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xfca, 4)` | Indirect effect: value implicitly modified thro... |
| 3279 | `0x6a849b` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xfca, 4)` | Indirect effect: value implicitly modified thro... |
| 3280 | `0x6a849b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xfca, 4)` | Indirect effect: value implicitly modified thro... |
| 3281 | `0x6a849b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfca, 4)` | Indirect effect: value implicitly modified thro... |
| 3282 | `0x6a849b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfca, 4)` | Indirect effect: value implicitly modified thro... |
| 3283 | `0x6a849b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xfca, 4)` | Indirect effect: value implicitly modified thro... |
| 3284 | `0x6a849b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfca, 4)` | Indirect effect: value implicitly modified thro... |
| 3285 | `0x6a849b` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xfca, 4)` | Indirect effect: value implicitly modified thro... |
| 3286 | `0x6a849b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xfca, 4)` | Indirect effect: value implicitly modified thro... |
| 3287 | `0x6a849b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfca, 4)` | Indirect effect: value implicitly modified thro... |
| 3288 | `0x6a849b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xfca, 4)` | Indirect effect: value implicitly modified thro... |
| 3289 | `0x6a849b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfca, 4)` | Indirect effect: value implicitly modified thro... |
| 3290 | `0x6a849b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfca, 4)` | Indirect effect: value implicitly modified thro... |
| 3291 | `0x6a849b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3292 | `0x6a84a3` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4), (ram, 0x8d3150, 4...` | SSA phi-node: merge values from multiple contro... |
| 3293 | `0x6a84a3` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4), (ram, 0x8d3154, 4...` | SSA phi-node: merge values from multiple contro... |
| 3294 | `0x6a84a3` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4), (ram, 0x8d3158, 4...` | SSA phi-node: merge values from multiple contro... |
| 3295 | `0x6a84a3` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 3296 | `0x6a84a3` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 3297 | `0x6a84a3` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1), (ram, 0x969164, 1...` | SSA phi-node: merge values from multiple contro... |
| 3298 | `0x6a84a3` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 3299 | `0x6a84a3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 3300 | `0x6a84a3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 3301 | `0x6a84a3` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 3302 | `0x6a84a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3303 | `0x6a84a8` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3304 | `0x6a84b2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3305 | `0x6a84b2` | **COPY** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_5.md)